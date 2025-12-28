#define PY_SSIZE_T_CLEAN
#include "hello_c.h"
#include <Python.h>

/* The C function we want to expose */
const char *say_hello_c(void) { return "Hello from C!"; }

/* Python wrapper for say_hello_c */
static PyObject *py_say_hello(PyObject *self, PyObject *args) {
  const char *message = say_hello_c();
  return PyUnicode_FromString(message);
}

/* Add two integers - demonstrates multiple arguments */
int add_numbers(int a, int b) { return a + b; }

/* Python wrapper for add_numbers */
static PyObject *py_add_numbers(PyObject *self, PyObject *args) {
  int a, b;

  /* Parse the arguments - "ii" means two integers */
  if (!PyArg_ParseTuple(args, "ii", &a, &b)) {
    return NULL;
  }

  int result = add_numbers(a, b);
  return PyLong_FromLong(result);
}

/* Factorial function - demonstrates recursion */
long factorial(int n) {
  if (n <= 1)
    return 1;
  return n * factorial(n - 1);
}

/* Python wrapper for factorial */
static PyObject *py_factorial(PyObject *self, PyObject *args) {
  int n;

  if (!PyArg_ParseTuple(args, "i", &n)) {
    return NULL;
  }

  if (n < 0) {
    PyErr_SetString(PyExc_ValueError,
                    "Factorial is not defined for negative numbers");
    return NULL;
  }

  long result = factorial(n);
  return PyLong_FromLong(result);
}

/* Method definitions */
static PyMethodDef HelloMethods[] = {
    {"say_hello", py_say_hello, METH_NOARGS, "Returns a hello message from C"},
    {"add", py_add_numbers, METH_VARARGS, "Add two integers"},
    {"factorial", py_factorial, METH_VARARGS,
     "Calculate factorial of a number"},
    {NULL, NULL, 0, NULL} /* Sentinel */
};

/* Module definition */
static struct PyModuleDef hellomodule = {
    PyModuleDef_HEAD_INIT, "hello_c",             /* Module name */
    "A demonstration of C extensions for Python", /* Module docstring */
    -1,          /* Size of per-interpreter state (-1 = global) */
    HelloMethods /* Method table */
};

/* Module initialization function */
PyMODINIT_FUNC PyInit_hello_c(void) { return PyModule_Create(&hellomodule); }

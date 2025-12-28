# Pure C Python Extension Example

This project demonstrates how to create a Python extension module using pure C and the Python C API.

## Features

- **`say_hello()`**: Returns a simple string from C.
- **`add(a, b)`**: Performs integer addition in C and returns the result.
- **`factorial(n)`**: Calculates the factorial of an integer using recursion, with error handling for negative inputs.

## Project Structure

- `hello_c.c`: The C source code containing the logic and Python bindings.
- `hello_c.h`: Header file with C function declarations.
- `setup.py`: Build configuration for setuptools.
- `test.py`: Python script to verify the extension is working correctly.

## Getting Started

### Prerequisites

- Python 3.x
- A C compiler (GCC or Clang)

### Installation

1. Create and activate a virtual environment:
   ```bash
   python3 -m venv venv
   source venv/bin/activate
   ```

2. Install the extension in editable mode (links the project folder to your environment so changes to Python files are instant, though C changes still require re-compilation):
   ```bash
   pip install -e .
   ```

### Running Tests

Run the test suite to verify the installation:
```bash
python3 test.py
```

## How it works

The extension uses the standard Python C API (`Python.h`). The build process is handled by `setuptools` through `setup.py`, which compiles the C code into a shared object (`.so`) file that Python can import directly.

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

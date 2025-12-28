from setuptools import setup, Extension

# Pure C extension module - no C++ required!
hello_c_module = Extension(
    'hello_c',
    sources=['hello_c.c'],
    language='c',
)

setup(
    name='hello_c',
    version='1.0',
    description='A demonstration of C extensions for Python',
    author='Andrii Iuspin',
    license='MIT',
    ext_modules=[hello_c_module],
    python_requires='>=3.6',
)

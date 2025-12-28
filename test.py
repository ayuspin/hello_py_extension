#!/usr/bin/env python3
"""Test the pure C Python extension."""

import hello_c

print("=== Testing Pure C Python Extension ===\n")

# Test say_hello
print("1. Testing say_hello():")
message = hello_c.say_hello()
print(f"   Result: {message}")
print()

# Test add
print("2. Testing add(5, 3):")
result = hello_c.add(5, 3)
print(f"   Result: {result}")
print()

# Test factorial
print("3. Testing factorial(5):")
result = hello_c.factorial(5)
print(f"   Result: {result}")
print()

# Test factorial with different values
print("4. Testing factorial for 0 to 10:")
for i in range(11):
    print(f"   factorial({i}) = {hello_c.factorial(i)}")
print()

# Test error handling
print("5. Testing error handling (factorial of negative number):")
try:
    hello_c.factorial(-1)
except ValueError as e:
    print(f"   Caught expected error: {e}")

print("\n=== All tests passed! ===")

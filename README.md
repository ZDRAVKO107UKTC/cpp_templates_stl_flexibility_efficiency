# C++ Templates and STL: Flexibility & Efficiency

This project explores the core strengths of modern C++ (C++20), focusing on generic programming with templates and the Standard Template Library (STL). It demonstrates how to write reusable, type-safe, and efficient code.

## Project Structure

The project consists of several standalone demonstrations, each highlighting a different aspect of C++ development:

### 1. Generic Programming: `template_swap_demo.cpp`
This module showcases the power of **Function Templates**.
- **Concept:** Demonstrates a `safe_swap` function that works with any data type (`int`, `double`, `std::string`) without code duplication.
- **Key Takeaway:** Templates provide compile-time polymorphism, ensuring zero runtime overhead while maintaining type safety.

### 2. STL Strings: `string_manipulation.cpp`
A dive into the `std::string` class from the STL.
- **Concept:** Simple string concatenation and property retrieval (length).
- **Key Takeaway:** The STL manages memory automatically, making string handling safer and more intuitive than C-style char arrays.

### 3. STL Containers: `vector_statistics.cpp`
An example of dynamic arrays and data processing.
- **Concept:** Uses `std::vector<double>` to store a dynamic list of grades and calculates their average.
- **Key Takeaway:** Demonstrates the efficiency of `std::vector` for sequential data access and its integration with size-tracking methods.

## Getting Started

### Prerequisites
- A C++20 compatible compiler (e.g., GCC 10+, Clang 10+, or MSVC 19.29+).
- CMake 3.16 or higher.

### Building the Project
1. Open the project in **CLion** or your favorite IDE.
2. The `CMakeLists.txt` is configured to build three separate executables.
3. Select the desired target (e.g., `vector_statistics`) from the run configurations.
4. Build and run.

## Learning Objectives
- Understanding **Template** syntax and instantiation.
- Utilizing **STL Containers** (`std::vector`) for dynamic memory management.
- Mastering **STL Strings** for robust text processing.
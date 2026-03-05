# Taylor Series Approximation in C and x86 Assembly

This project implements a numerical approximation of a mathematical function using a hybrid approach that combines C for high-level logic and x86 Assembly for low-level computational efficiency. The primary focus is to demonstrate interoperability between languages and the direct use of the Floating Point Unit (FPU).

## Project Overview

The application calculates the value of the following function:
$$f(x) = \frac{1}{1 + \frac{1}{x}}$$
Which is mathematically simplified to:
$$f(x) = \frac{x}{x+1}$$

The program utilizes the Taylor series expansion for the approximation. This method is valid and converges for input values of $x$ within the range $(-1, 1)$.

## Mathematical Implementation

The core computational logic is implemented in x86 Assembly. It performs 500 iterations of the Taylor series to ensure high numerical precision:
$$f(x) \approx \sum_{n=1}^{500} (-1)^{n+1} x^n = x - x^2 + x^3 - x^4 + \dots$$
The summation is performed within a loop that directly manages the FPU register stack to maintain accuracy throughout the 500 steps.



## Architecture

The project consists of two main components:

* **C Module (Projekt_2.c)**: Responsible for the user interface, including data input, result output, and validation. It ensures that the provided argument $x$ falls within the convergence interval $(-1, 1)$ before passing it to the Assembly routine.
* **Assembly Module (p.asm)**: Implements the `_funkcja` routine using NASM syntax. It leverages the Floating Point Unit (FPU) and its register stack ($st(0)$) to perform hardware-level floating-point arithmetic using instructions such as `fld`, `fmul`, `fadd`, and `fchs`.



## Features

* **Low-Level Optimization**: Direct utilization of the x86 FPU for mathematical series summation.
* **Language Bridging**: Demonstrates standard 32-bit calling conventions to pass parameters between C and Assembly.
* **Input Validation**: Includes checks for valid numerical input and prevents calculations for values outside the convergence range.
* **Formatted Output**: Supports user-defined precision, allowing results to be displayed with up to 6 decimal places.

## Technical Requirements

To build and run this project, the following tools are required:
* NASM (The Netwide Assembler)
* GCC Compiler (e.g., MinGW) configured for 32-bit (x86) output

## Build Instructions

To compile and link the project manually, execute the following commands in your terminal:

1. Assemble the Assembly source file:
```bash
nasm -f win32 p.asm -o p.obj
```
2. Compile and link with the C source file:
```bash
gcc Projekt_2.c p.obj -o program.exe -m32
```
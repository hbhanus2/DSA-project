# C++ Hash Table Implementation

A custom C++ Hash Table Implementation developed for the **CSE 310 Hash Function DIY Contest**.

## Overview
This project involves a custom-built Hash Table designed from scratch using C++. The implementation resolves hash collisions using **Separate Chaining** (Linked Lists). It is created to evaluate the performance of custom hash functions by measuring slot populations, outputting item distributions, and calculating the standard deviation of element placement.

### Features
- **Dynamic Array Sizing:** Instantiates the application with a custom table size `k` provided directly from standard input.
- **Collision Resolution:** Implements Separate Chaining via a custom `Node` linked-list architecture.
- **Memory Management:** Includes custom destructors to clean up dynamically allocated table maps and individual linked-list nodes.
- **Statistical Operations:**
  - `printSlots()`: Displays the elements stored in the first 5 slots of the table.
  - `printSlotLengths()`: Outputs the total number of items stored in each slot to analyze chaining depth.
  - `calculateStandardDeviation()`: Computes the standard deviation of the slot lengths, helping assess the quality and uniformity of the `hash_function`.

## Project Structure
- `hash.h` — Contains the definitions for the `Node` structure and the primary `HashTable` class.
- `hash.cpp` — Implementation of the Hash Table methods: insertion, deletion, standard deviation calculations, and the default ascii-based `hash_function`.
- `main.cpp` — Application entry point. Handles input tokenization, executes table operations, and prints performance statistics.
- `Makefile` — Basic build directives to compile the C++ source files into an executable.
- `inputs/` — Sample dataset files (`mit_a.txt`, `common500.txt`, `atoz.txt`, etc.) for testing the hash function's key distribution.

## How to Compile and Run

To compile the application, use the included Makefile:

```bash
make
```

To run the program with a sample input dataset, use standard input redirection:

```bash
./encoder < inputs/mit_a.txt
```
*(Replace `mit_a.txt` with any available dataset in the `inputs` directory)*

## Input Format
The program loads input directly from standard input (`stdin`). The input must follow this format:
1. First line: An integer `k` specifying the total count of slots in the Hash Table.
2. Second line onwards: Strings (one string token per line) to be inserted into the Hash Table.

## Author
- Harsh Bhanushali

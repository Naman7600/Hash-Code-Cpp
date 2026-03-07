# Frequency Counter in C++

## 📌 Overview
This project demonstrates two approaches to counting the frequency of integers in an array using C++:
1. **Fixed-size array hashing** (efficient for small, bounded ranges).
2. **`unordered_map` hashing** (flexible for large or unbounded ranges).

It also supports answering queries about how many times a given number appears in the input.

---

## ⚙️ Requirements
- C++11 or later
- Standard Template Library (STL)

Compile with:
```bash
g++ -std=c++11 frequency_counter.cpp -o frequency_counter

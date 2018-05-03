# Quick Sort in C++

Randomized three-way partitioning groups equal values together. Recurse only on the smaller partition to bound stack depth.

## Big O complexity

Expected O(n log n) time, O(n²) worst-case time, and O(log n) worst-case stack space.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
-2
0
4
4
5
```

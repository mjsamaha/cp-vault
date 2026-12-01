# AtCoder Beginner Contest (ABC) C-Level Topics (C++ Edition)

## 1. Time Complexity & Optimization Basics
- [ ] Estimating operations from constraints ($N \le 2 \times 10^5 \implies O(N)$ or $O(N \log N)$)
- [ ] Precomputation (calculating values once before answering queries)
- [ ] Fixing one variable to reduce $O(N^2)$ to $O(N)$ or $O(N \log N)$
- [ ] Fast I/O (`ios::sync_with_stdio(false); cin.tie(nullptr);`)

## 2. Prefix Sums & Difference Arrays
- [ ] 1D Prefix Sums (range sum queries in $O(1)$)
- [ ] 2D Prefix Sums (submatrix sum queries)
- [ ] Difference Arrays / Imos Method (range addition updates in $O(1)$)
- [ ] Cumulative min/max arrays (prefix max and suffix max)

## 3. Binary Search
- [ ] `std::lower_bound` and `std::upper_bound` on sorted `std::vector` or `std::set`
- [ ] Counting elements in a range $[L, R]$ using `upper_bound - lower_bound`
- [ ] Binary Search on Answer ("maximize the minimum" or "minimize the maximum" monotonic functions)

## 4. C++ STL Data Structures & Hashing
- [ ] `std::map` and `std::unordered_map` (counting frequencies, coordinate compression)
- [ ] `std::set` and `std::multiset` (maintaining dynamic sorted elements, deleting specific instances via `ms.erase(ms.find(x))`)
- [ ] `std::priority_queue` (heaps for greedy problems, min-heap syntax `priority_queue<ll, vector<ll>, greater<ll>>`)
- [ ] `std::deque` and `std::stack` (valid parentheses matching, sliding window basics)

## 5. Two Pointers & Sliding Window
- [ ] Two pointers moving in the same direction (finding subarrays with sum $\le K$ or distinct elements)
- [ ] Two pointers moving from opposite ends on a sorted array
- [ ] Fixed-size sliding window

## 6. Complete Search & Combinatorics
- [ ] Bitmask brute force (`for (int bit = 0; bit < (1 << N); ++bit)` for $N \le 20$)
- [ ] Generating permutations (`std::next_permutation` on a sorted vector for $N \le 10$)
- [ ] Recursive backtracking / DFS for small state spaces

## 7. Number Theory & Math
- [ ] Greatest Common Divisor (`std::gcd`) and Least Common Multiple (`std::lcm`)
- [ ] Prime factorization in $O(\sqrt{N})$
- [ ] Finding all divisors of a number in $O(\sqrt{N})$
- [ ] Sieve of Eratosthenes (generating primes up to $10^6$)
- [ ] Modular arithmetic basics (taking `% 998244353` or `% 1000000007` at every step)
- [ ] Basic combinatorics ($\binom{N}{2} = \frac{N(N-1)}{2}$, counting pairs with equal values)

## 8. Basic Graph Theory
- [ ] Graph representation using adjacency lists (`vector<vector<int>> adj(N)`)
- [ ] Breadth-First Search (BFS) for shortest path in unweighted graphs and grids
- [ ] Depth-First Search (DFS) for connected components and cycle detection
- [ ] Disjoint Set Union (DSU / Union-Find) for merging components (available in AtCoder Library `#include <atcoder/dsu>`)

## 9. Greedy Algorithms & Sorting
- [ ] Custom comparator sorting (`sort` with lambda functions)
- [ ] Interval scheduling (sorting by end time or start time)
- [ ] Run-Length Encoding (compressing consecutive identical characters/numbers into `(value, count)` pairs)

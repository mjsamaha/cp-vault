# AtCoder Beginner Contest (ABC) D-Level Topics (C++ Edition)

## 1. Dynamic Programming (Foundations)
- [ ] 1D Linear DP (Fibonacci-style transitions, Frog Jump)
- [ ] 2D Grid DP (counting paths, minimum cost paths)
- [ ] Knapsack DP (0/1 Knapsack, Unbounded Knapsack, Subset Sum)
- [ ] State compression / Space optimization (reducing $O(N \cdot W)$ space to $O(W)$)
- [ ] Counting DP with modulo (`atcoder::modint998244353` or `modint1000000007`)

## 2. Graph Algorithms
- [ ] Dijkstra's Algorithm for weighted shortest paths (`std::priority_queue`)
- [ ] Multi-source BFS (starting BFS from multiple nodes simultaneously)
- [ ] 0-1 BFS using `std::deque` (edges with weights 0 and 1)
- [ ] Topological Sort (Kahn's algorithm with `std::queue` / `std::priority_queue` for DAGs)
- [ ] Bipartite Graph checking (2-coloring via BFS/DFS)
- [ ] DSU (Union-Find) applications: cycle detection, component sizes (`atcoder::dsu`)

## 3. Tree Basics
- [ ] Tree DFS (calculating subtree sizes, node depths, parent tracking)
- [ ] Tree Diameter (two-BFS / two-DFS method)
- [ ] Euler Tour technique basics (flattening a tree into an array)

## 4. Math & Number Theory
- [ ] Modular Exponentiation (Binary Exponentiation, `atcoder::pow_mod`)
- [ ] Modular Multiplicative Inverse (`modint.inv()`)
- [ ] Precomputing factorials and inverse factorials for $O(1)$ combinations ($\binom{n}{r} \pmod P$)
- [ ] Harmonic Series trick ($\sum_{i=1}^N \frac{N}{i} = O(N \log N)$ for divisor/multiple loops)
- [ ] Inclusion-Exclusion Principle (2 or 3 sets)

## 5. Data Structures & Techniques
- [ ] Coordinate Compression (mapping large values up to $10^9$ to $0 \dots N-1$)
- [ ] Sliding Window Maximum/Minimum (`std::deque` monotonic queue)
- [ ] Event Sorting / Sweep Line (processing intervals as `+1` start and `-1` end events)
- [ ] Meet-in-the-Middle (splitting $N \le 40$ into two halves of $20$)

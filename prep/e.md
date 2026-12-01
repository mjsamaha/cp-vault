# AtCoder Beginner Contest (ABC) E-Level Topics (C++ Edition)

## 1. Advanced Dynamic Programming
- [ ] Bitmask DP ($N \le 20$, e.g., Traveling Salesperson Problem, subset assignment)
- [ ] Digit DP (counting numbers $\le N$ satisfying digit constraints)
- [ ] Tree DP (computing values bottom-up from leaves to root)
- [ ] Rerooting DP (All-Directions Tree DP for computing answers for every root in $O(N)$)
- [ ] Expected Value & Probability DP (solving self-loops algebraically)
- [ ] DP with Data Structures (optimizing transitions using Segment Trees or Prefix Sums)

## 2. Range Query Data Structures
- [ ] Fenwick Tree / Binary Indexed Tree (`atcoder::fenwick_tree` for point updates & range sums)
- [ ] Segment Tree (`atcoder::segtree` for range min/max/gcd/custom associative operations)
- [ ] Inversion Count using Fenwick Tree / Segment Tree
- [ ] Mo's Algorithm (offline range queries in $O((N + Q)\sqrt{N})$)

## 3. Advanced Graph Theory
- [ ] Minimum Spanning Tree (Kruskal's with `atcoder::dsu`, Prim's)
- [ ] Floyd-Warshall Algorithm ($O(N^3)$ all-pairs shortest paths for $N \le 400$)
- [ ] Bellman-Ford Algorithm (negative edge weights and negative cycle detection)
- [ ] Strongly Connected Components (`atcoder::scc_graph`)
- [ ] Lowest Common Ancestor (LCA) via Binary Lifting
- [ ] Functional Graphs (graphs where every vertex has out-degree 1; cycle + tree tails)

## 4. String Algorithms
- [ ] Rolling Hash (polynomial string hashing for $O(1)$ substring equality)
- [ ] Z-Algorithm (`atcoder::z_algorithm`)
- [ ] Trie (Prefix Tree) for dictionary/XOR problems

## 5. Game Theory & Math
- [ ] Nim & Grundy Numbers (Sprague-Grundy Theorem, XOR sum of game states)
- [ ] Matrix Exponentiation (speeding up linear recurrences to $O(K^3 \log N)$)
- [ ] Extended Euclidean Algorithm & Chinese Remainder Theorem (`atcoder::crt`)

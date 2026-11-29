#include <bits/stdc++.h>

using namespace std;

int main() {

  int a, b;
  cin >> a >> b;
  // 1, 2, 3

  // A and B are wrong
  // A and B is either 1, 2, 3 -> A and B are different

  // output, the remaining number of 1, 2, 3.

  // Input: 3, 1
  // Output: 2 --> when we know 3 and 1 are wrong, correct choice is 2

  cout << 6 - a - b << '\n';

  return 0;
}
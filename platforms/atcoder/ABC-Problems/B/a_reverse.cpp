#include <bits/stdc++.h>

using namespace std;

int main() {

  int l, r;
  string s;
  // 3 7
  // a b c d e f g
  // index +1

  cin >> l >> r;
  cin >> s;

  // where the reversal starts
  // where the reversal ends

  // l = 3, we get index 2, which points to c
  reverse(s.begin() + (l - 1), s.begin() + r);

  // since r = 7, index 7, which points to h

  cout << s << "\n";

  return 0;
}
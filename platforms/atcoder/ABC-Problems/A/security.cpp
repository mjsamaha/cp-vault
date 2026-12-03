// A - https://atcoder.jp/contests/abc131/tasks/abc131_a
#include <bits/stdc++.h>

using namespace std;

int main() {

  string s;
  cin >> s;

  bool bad = false;

  for (int i = 0; i < (int)s.size() - 1; i++) {
    if (s[i] == s[i + 1]) {
      bad = true;
      break;
    }
  }

  // if true > if false
  cout << (bad ? "Bad" : "Good");

  

  return 0;
}
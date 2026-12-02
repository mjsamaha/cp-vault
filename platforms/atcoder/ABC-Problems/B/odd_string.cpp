#include <bits/stdc++.h>

using namespace std;

int main() {

  string s;
  cin >> s;

  string res = "";

  for (int i = 0; i < s.size(); i++) {
    if (i % 2 == 0) { // if current index is even
      res += s[i];    // append char
    }
  }

  cout << res;

  return 0;
}
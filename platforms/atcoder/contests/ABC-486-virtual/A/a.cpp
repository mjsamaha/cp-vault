#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

void solve() {

  int n;
  string s;
  cin >> n;

  cin >> s;

  string a = "Alpha";
  string b = "Bravo";
  string c = "Charlie";

  for (int i = 0; i < n; i++) {
    if (s[i] == 'A') {
        cout << a << ' ';
    } else if (s[i] == 'B'){
        cout << b << ' ';
    } else if (s[i] == 'C'){
        cout << c << ' ';
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // Uncomment if the problem has multiple test cases:
  // int t;
  // cin >> t;
  // while (t--) {
  //     solve();
  // }

  solve();

  return 0;
}
#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

void solve() {

  // vector
  int n, m;
  cin >> n >> m;

  vector<int> pl(n);
  // read input
  for (int i = 0; i < n; i++) {
    cin >> pl[i];
  }

  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;

    auto ix = find(pl.begin(), pl.end(), a);
    pl.erase(ix);
    pl.push_back(b);
  }
  sort(pl.begin(), pl.end());

  for (int i = 0; i < pl.size(); i++){
    cout << pl[i] << ' ';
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
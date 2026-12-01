
// Author: lobsterchops
#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

void solve() {

  int n, x;
  cin >> n >> x;

  vector<int> v(n);

  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }

  vector<int> ans;

  // remove all elements that are equal to x, then print array
  for (int i = 0; i < n; i++) {
    if (v[i] != x) {
      ans.push_back(v[i]);
    }
  }

  for (int n : ans) {
    cout << n << " ";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // int t; cin >> t; while (t--)

  solve();
}
#include <bits/stdc++.h>

using namespace std;

int main() {

  int a, b, c, d;
  cin >> a >> b >> c >> d;

  // a and b are seats, c and d are cushions

  // a + c == equal && b + d == equal

  int eq1 = a + c;
  int eq2 = b + d;
  if (a + c == eq1 || b + c == eq1 && a + c == eq2 || b + c == eq2) {
    cout << "Yes\n";
  } else {
    cout << "No\n";
  }

  return 0;
}
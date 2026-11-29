#include <bits/stdc++.h>

using namespace std;

int main() {

  int a;
  string s;
  cin >> a;
  cin >> s;
  // print s, if a is not less (greater) than 3200 , otherwie, print red, if a
  // is less than 3200

  if (a >= 3200) {
    cout << s << "\n";
  } else {
    cout << "red\n";
  }

  return 0;
}
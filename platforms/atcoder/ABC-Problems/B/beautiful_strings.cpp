#include <bits/stdc++.h>

using namespace std;

int main() {

  string w;

  cin >> w;

  // frequency array
  int freq[26] = {0};

  for (int i = 0; i < w.size(); i++) {
    // _ % 2 == 0
    freq[w[i] - 'a']++; // increment corresponding frequenc
  }

  bool beaut = true;

  for (int i = 0; i < 26; i++) {
    if (freq[i] % 2 != 0) {
      beaut = false;
      break;
    }
  }

  cout << (beaut ? "Yes" : "No") << "\n";

  return 0;
}
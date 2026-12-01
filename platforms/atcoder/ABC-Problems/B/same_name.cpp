#include <bits/stdc++.h>

using namespace std;

int main() {

  int n;
  cin >> n;

  // Set: Used to store unique name pairs and check for duplicates efficiently
  set<pair<string, string>> names; // Store unique name pairs
  bool dupl = false;

  for (int i = 0; i < n; i++) {
    string f, g;
    cin >> f >> g;
    if (names.count({f, g})) { // Check if the name pair already exists
      dupl = true;             // Found a duplicate name pair
    }

    names.insert({f, g}); // Insert the current name pair into the set
  }

  cout << (dupl ? "Yes" : "No") << endl;

  return 0;
}
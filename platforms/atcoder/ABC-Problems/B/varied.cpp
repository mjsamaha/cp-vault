#include <bits/stdc++.h>

using namespace std;

int main(){

    string s;
    cin >> s;

    // Bool Array: Used to keep track of which characters have been seen in the string

    // Array to keep track of seen characters
    bool seen[26] = {false}; 
    // Iterate through the string and check for repeated characters
    bool varied = true;

    // Check each character in the string
    for (int i = 0; i < s.size(); i++){
        int idx = s[i] - 'a'; // Convert character to index (0 for 'a', 1 for 'b', etc.)

        if (seen[idx]){ // If this character has been seen before, it's not varied
            varied = false; // Mark as not varied since a repeated character is found
            break; // Stop checking further as we already found a repeated character
        }

        seen[idx] = true; // Mark this character as seen
    }

    cout << (varied ? "yes" : "no") << "\n"; // Output "yes" if varied, otherwise "no"

    return 0;
}
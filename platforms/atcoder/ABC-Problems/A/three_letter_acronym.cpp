#include <bits/stdc++.h>

using namespace std;

int main(){
    

    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;

    char s1c = 'a';
    char s2c = 'a';
    char s3c = 'a';

    for (char& c : s1){
        c = toupper(c);
        s1c = s1.at(0);
    }
    for (char& c : s2){
        c = toupper(c);
        s2c = s2.at(0);
    }
    for (char& c : s3){
        c = toupper(c);
        s3c = s3.at(0);
    }

    cout << s1c << s2c << s3c;

    return 0;
}
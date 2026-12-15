#include <iostream>
#include <string>
using namespace std;

int Palim(string s) {

    string rev = "";

    for (int i = s.length() - 1; i >= 0; i--) {
        rev = rev + s[i];
    }

    if (s == rev) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {

    string s;

    cout << "Enter a string: ";
    cin >> s;

    if (Palim(s) == 1) {
        cout << "Palindrome";
    }
    else {
        cout << "Not Palindrome";
    }

    return 0;
}
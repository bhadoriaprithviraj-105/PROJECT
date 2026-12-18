#include <iostream>
#include <string>
using namespace std;
int main() {
    string str;
    int isPalindrome = 1; 
    cout << "Enter a string: ";
    cin >> str;
    int length = str.length();
     for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0; 
            break;
        }
    }
    if (isPalindrome == 1) {
        cout << str << " is a palindrome." << endl;
    } else {
        cout << str << " is not a palindrome." << endl;
    }
}
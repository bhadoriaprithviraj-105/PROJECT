#include <iostream>
using namespace std;
int main() {
    int num, reversedNum = 0, remainder;
    cout << "Enter an integer: ";
    cin >> num;
    do {
        remainder = num % 10;      
        reversedNum = reversedNum * 10 + remainder;
        num /= 10;
    } while (num != 0);
    cout << "Reversed Number: " << reversedNum << endl;
}
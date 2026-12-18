#include <iostream>
using namespace std;
int main() {
    int num, sum = 0, remainder;
    cout << "Enter an integer: ";
    cin >> num;
      for (; num != 0; num /= 10) {
        remainder = num % 10; 
        sum += remainder;  
    }
    cout << "Sum of digits: " << sum ;
}
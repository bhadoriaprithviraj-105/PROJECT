#include <iostream>
using namespace std;
int main() {
    int primeCount = 0, compositeCount = 0;
    for (int num = 2; num <= 100; num++) {
        int factors = 0;
        for (int i = 1; i <= num; i++) {
            if (num % i == 0) {
                factors++;
            }
        }
        if (factors == 2) {
            primeCount++;
        } else {
            compositeCount++;
        }
    }
    cout << "Total Prime Numbers : " << primeCount << endl;
    cout << "Total Composite Numbers : " << compositeCount;
}
#include <iostream>
using namespace std;
int main() {
    for (int i = 6; i >= 1; i--) {
        for (int space = 1; space <= 6 - i; space++) {
            cout << " ";
        }
        for (int j = 0; j < i; j++) {
            cout << char('A' + j) << " ";
        }
        cout << endl;
    }
    return 0;
}
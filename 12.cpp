#include <iostream>
using namespace std;
int main(){
    int marks;
    cout << "Enter student's marks (0 - 100): ";
    cin >> marks;
    if (marks >= 0 && marks <= 100){
        if (marks >= 90){
            cout << "Grade: A";  }
        else{
            if (marks >= 75){
                cout << "Grade: B" ; }
            else{
                if (marks >= 50){
                    cout << "Grade: C" ;}
                else cout << "Grade: Fail" ;}
        }
    }
    else
        cout << "Invalid input! Please enter marks between 0 and 100." ;
}
#include<iostream>
using namespace std;
int main(){
    int a=10;
    int b=15;
    int c=20;
    int large = ( a>=b && a>=c ) ? a: (b>=a && b>=c) ? b: c;
    cout << "The largest number is : " << large ;
}
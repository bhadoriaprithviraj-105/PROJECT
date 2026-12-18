#include<iostream>
using namespace std;
int main(){
 int a = 10 ;
 int b = 20 ;
 // with third variable 
 int temp = b  ;
  b = a ;
  a = temp ;
 cout << a <<  " " << b << endl  ;
 // without using third variable 
    a=a+b;
    b=a-b;
    a=a-b;
    cout << a << " " << b ;
}
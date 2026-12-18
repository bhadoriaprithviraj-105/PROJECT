#include<iostream>
using namespace std;
int main(){
 int a = 5 ;
 cout << ++a ;  // 6   //  Pre increment (first increase then print) 
 cout << a++ ;  // 6  //  Post increment (first print then increase)  
 cout << a ; // 7
 cout << --a ; // 6  // Pre decrement (First decrese then print)
 cout << a-- ; // 6  // Post decrement (First print then decrease)
 cout << a;    // 5
}
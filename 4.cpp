#include<iostream>
#include<string>
using namespace std;
int main(){
string name;
cout << "Enter your name  : ";
cin >> name;
int roll,m1,m2,m3,m4,m5;
cout << "Enter your roll no : ";
// // cin >> roll;
cout << "Enter marks in Subject 1  : "; cin >> m1; 
cout  << "Enter marks in Subject 2  : ";  cin >> m2;
cout  << " Enter marks in Subject 3  : "  ;  cin >> m3;
cout  << " Enter marks in Subject 4  : "  ;  cin >> m4;
cout  << " Enter marks in Subject 5  : "  ;  cin >> m5;
float percentage = (m1+m2+m3+m4+m5)/5 ;
cout << "Name is " << name  << endl ;  cout << " Roll no : " << roll << endl ; 
cout << "The percentage is : " << percentage << "%" << endl ; 
}
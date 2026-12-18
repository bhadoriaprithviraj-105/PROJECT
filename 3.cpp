#include<iostream>
#include<cmath>
using namespace std;
int main(){
float u,a,t,b,c;
cout << "Enter the initial velocity (u) : ";
cin >> u;
cout << "Enter the acceleration (a) : ";
cin >> a;
cout << "Enter the time taken (t) : ";
cin >> t;
cout << "Enter b (b>0) : ";
cin >> b;
cout << "Enter c : ";
cin >> c;
float v = u+a*t;
cout << "The final velocity (v) is " << v << endl;
float s = u*t + 0/5*a ;
cout << " distance (s) : " << s << endl;
float T = 2*a + sqrt(b) + 9*c ;
cout << "Time " << T << endl;
}
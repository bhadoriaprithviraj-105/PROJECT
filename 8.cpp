#include<iostream>
#include<cmath>
using namespace std;
int main(){ 
    float a,b,c,D,root1,root2,real,img;
 cout << "Enter a : ";
 cin >> a;
    cout << "Enter b : ";
 cin >> b;
 cout << "Enter c : ";
 cin >> c;
 if(a==0) cout << " a cant be 0" << endl;
 D = (b*b) - (4*a*c) ;
 if ( D>0) {
    root1 = (-b + sqrt(D)) / (2*a);
    root2 = (-b - sqrt(D)) / (2*a);
    cout << "Root 1 = " << root1 <<endl ;
    cout << "Root 2 = " << root2 <<endl ;
 }
 else if ( D == 0 ) {
    root1= -b/(2*a);
    cout << "Roots are same and root = " << root1 << endl;
 }
 else {
    real = -b/(2*a);
    img = sqrt(-D) / (2*a);
    cout << "Root 1 = " << real  << " + " << img << " i " <<  endl;
    cout << "Root 2 = " << real  << " - " << img << " i " <<  endl;
 }
}
#include<iostream>
using namespace std;
int main(){
    float height ;
    cout << "Enter height : " ;
    cin >> height;
    float radius;
    cout << "Enter radius : " ;
    cin >> radius;
     float vol = 3.14*radius*radius*height;
     cout << "The volume of the given cylinder is : " << vol;

}
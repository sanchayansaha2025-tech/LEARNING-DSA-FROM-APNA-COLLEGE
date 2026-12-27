#include<iostream>
using namespace std;

int main(){

    // Creation of array
    int marks[5]={99,98,88,100,89}; // Array size=5
    double price []={98.05,97.88,96.56} ;// Array size =3
    
    // Modifying Elements in an Array
    marks[0]=101;

    // Accessing Elements in an Array
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    cout << marks[4] << endl;

    // Valid Index 0 to size-1
    cout << marks[5] << endl;
    
    return 0;
}
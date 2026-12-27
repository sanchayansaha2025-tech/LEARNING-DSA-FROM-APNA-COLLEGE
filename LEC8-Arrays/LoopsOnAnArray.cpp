#include<iostream>
using namespace std;

int main(){

    // Creation of array
    //int marks[5]={99,98,88,100,89}; // Array size=5
    int size=5;
    int marks[size];
    for(int i =0;i<size;i++){
        cin >> marks[i];
        }

    //Calculating Size of an Array
    cout<< sizeof(marks) / sizeof(int) << endl;

    //Loops : 0 to size -1
    // Output using Loops
    for (int i=0;i<size;i++){
        cout << marks[i] << endl;
    }
  
   
    
    return 0;
}
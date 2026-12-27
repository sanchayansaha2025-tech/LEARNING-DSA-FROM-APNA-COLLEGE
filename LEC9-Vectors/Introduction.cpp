#include <iostream>
#include <vector>
using namespace std;

int main(){

    // Vector Syntax
    
    //vector <int>vec ; //0  Vector empty then Segmentation Fault
     //cout << vec[0]; 

    vector <int> vec1 ={1,2,3};
     cout << vec1[0]; 

    vector <int> vec2(3,0); 
     cout << vec2[0];
     cout << vec2[1]; 
     cout << vec2[2]; 
    
     // For Each Loop in Vector
     vector<char> vec4 = {'a','b','c','d','e'};
     for (char val : vec4){
        cout << val << endl;
     }
    return 0;
}
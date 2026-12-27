#include <iostream>
#include <vector>
using namespace std;

int main(){

    // Vector Syntax
     vector<char> vec = {'a','b','c','d','e'};
    vector<int> vec1 ;
    
    // Size Of Vector
    cout << "size = " << vec.size() << endl;
    cout << "size = " << vec1.size() << endl;

    // Pushing Elements in a vector
    vec1.push_back(25);
    vec1.push_back(35);
    vec1.push_back(45);
    vec1.push_back(55);
    cout << " Vector size after push back = " << vec1.size() << endl;

     // Poping Elements in a vector
     vec1.pop_back();
    cout << " Vector size after pop back = " << vec1.size() << endl;

     for (int val : vec1){
        cout << val << endl;
     }

     // Printing Front Value
     cout << vec1.front() << endl;

     // Printing Back Value
     cout << vec1.back() << endl;

     // Printing Random elements in a vector
     cout << vec1.at(1) << endl;

     // For Each Loop in Vector
     for (char val : vec){
        cout << val << endl;
     }

     
    return 0;
}
#include <iostream>
using namespace std;

//Function Definition
void printHello(){
    cout<<"Hello \n";
}

int printHello3(){
    cout<<"Hello \n";
    return 3;
}


int main(){
    printHello(); //Function Call or Invoke
    int val =printHello3();
    cout << "val="<<val<<endl;
    return 0;
}
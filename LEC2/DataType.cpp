#include <iostream>
using namespace std;

int main(){
    int age =25;
    char grade ='A';
    float PI = 3.14f ;
    bool isSafe = true;
    double price = 100.99;

    cout << age << endl;
    cout << sizeof(age) << endl;
    cout << grade << endl;
    cout << sizeof(grade) << endl;
    cout << PI << endl;
    cout << sizeof(PI) << endl;
    cout << isSafe << endl;
    cout << sizeof(isSafe) << endl;
    cout << price << endl;
    cout << sizeof(price) << endl;

    return 0;
}
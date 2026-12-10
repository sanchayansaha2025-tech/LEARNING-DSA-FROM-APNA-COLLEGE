#include <iostream>
using namespace std;

int main(){
    int a= 10;
    int b=a++;
    int c=10;
    int d=++c;
    int e= 10;
    int f= --e;
    int g = 10;
    int h = g--;

    cout << "a=" << a << endl;
    cout <<  " b =" << b << endl;
    cout << "c = "<< c << endl;
    cout << "d= "<< d << endl;
    cout << "e =" << e << endl;
    cout <<  "f =" << f << endl;
    cout << "g = " << g << endl;
    cout << "h="<< h << endl;

    return 0;
}
#include <iostream>
using namespace std;

//Sum of 2 numbers
int sum(int a, int b){
    int s = a+b;
    return s;
}

//Sum of 2 numbers
double sumDouble(double a, double b){
    double s = a+b;
    return s;
}

// Min of 2 numbers
int min(int a,int b){
    if (a<b)
        return a;
    else
        return b;
}


int main(){
    cout<< sum (10,5)<<endl;
    cout<< sumDouble (10.5,5.5)<<endl;
    cout<< min (10,5)<<endl;
    return 0;
}
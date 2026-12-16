// Calculate nCr binomial coefficient



#include <iostream>
using namespace std;

int Factorial( int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact= fact*i;
    }
    return fact;
}

int binomialCoeff(int n, int r){
    int nCr=Factorial(n)/(Factorial(r)*Factorial(n-r));
    return nCr;
    

}
int main(){
    int n, r;

    cout << "Enter n: " << endl;
    cin >> n;

    cout << "Enter r: " << endl;
    cin >> r;

    cout << "Binomial Coefficient = " << binomialCoeff(n,r) << endl;
    return 0;
}
//Calculate N Factorial 

#include <iostream>
using namespace std;

int Factorial( int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact= fact*i;
    }
    return fact;
}
int main(){
    int num, fact=1;
    cout << "Enter the number whose factorial you want to find"<< endl;
    cin >> num;
    
    cout << "Factorial ="<< Factorial(5) << endl;
    return 0;
}
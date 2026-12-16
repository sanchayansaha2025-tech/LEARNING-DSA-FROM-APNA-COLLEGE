// Sum of Digits of a number

#include <iostream>
using namespace std;

int Digits (int num ){
    int rem,sum=0;
    while (num>0){
        rem = num%10;
        sum = sum+rem;
        num= num/10;
    }
    return sum;
}
int main(){
    int num ;
    cout << "Enter number "<< endl;
    cin >> num;
    

    cout << "sum="<< Digits(num) << endl;
    return 0;
}
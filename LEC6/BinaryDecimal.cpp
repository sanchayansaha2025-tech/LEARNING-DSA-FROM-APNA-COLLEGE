#include <iostream>
using namespace std;

int binToDecimal(int binNum){
    int ans=0;
    int pow=1;

    while(binNum>0){
        int rem = binNum%10;
        ans+=rem *pow;

        binNum/=10 ;
        pow *=2;
    }
    return ans; //DecimalForm
}

int main(){
    cout<<"Enter a binary number: ";
    int binNum;
    cin >>binNum;
    cout<<"Decimal form is: "<<binToDecimal(binNum)<<endl;
    return 0;
}
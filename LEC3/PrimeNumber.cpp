#include<iostream>
using namespace std;

int main(){
    int num, i=2;
    bool isPrime=true;
    cout<< "Enter number"<< endl;
    cin >> num;
    while(i<=num/2){
        if(num%i==0){
            isPrime=false;
            break;
            
        }
      
        i++;
    }
    if (isPrime == true){
        cout<<" Prime Number"<< endl;
    }
    else{
            
          cout<<"Not a Prime Number"<< endl;  
        }
    return 0;
}
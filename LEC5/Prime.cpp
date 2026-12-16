//WAF to check if a number is Prime or Not

#include<iostream>
using namespace std;

int prime(int num){
    bool isPrime=true;
    int i=2;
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
int main(){
    int num ;
    
    cout<< "Enter number"<< endl;
    cin >> num;
    prime (num);
    return 0;
}
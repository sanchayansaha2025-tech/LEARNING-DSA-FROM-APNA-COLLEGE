//WAF to print all Prime Numbers from 1 to N





#include<iostream>
using namespace std;

void prime(int N){

    for(int num = 2; num <= N; num++){

        bool isPrime = true;
        int i = 2;

        while(i <= num/2){
            if(num % i == 0){
                isPrime = false;
                break;
            }
            i++;
        }

        if(isPrime == true){
            cout << num << " ";
        }
    }
}

int main(){
    int num;

    cout << "Enter number" << endl;
    cin >> num;

    prime(num);

    return 0;
}

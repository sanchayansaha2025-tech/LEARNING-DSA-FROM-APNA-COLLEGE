//WAF to print nth Fibonacci number 0 1 1 2 3 5 8 
#include<iostream>
using namespace std;

int Fibonacci(int num){
    int fib;
    for (int i=0;i<=num;i++){
        int prev=0;
        int fib=i+prev;
        prev++;
    }
    return fib;
}
int main(){
    int num ;
    
    cout<< "Enter number"<< endl;
    cin >> num;
    cout <<" nth fibonacci number = " << Fibonacci(num) << endl;
    return 0;
}
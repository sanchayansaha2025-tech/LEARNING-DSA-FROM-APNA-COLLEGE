//Calculate the sum of numbers from 1 to n

#include <iostream>
using namespace std;

 int Sum (  int num){
    int sum=0;
      for(int i=0;i<=num;i++){
        sum = sum +i;
    }
    return sum;
    
 }
int main(){
    int num ;
    cout << "Enter number till which you want to print the sum"<< endl;
    cin >> num;
    

    cout << "sum="<< Sum(num) << endl;
    return 0;
}



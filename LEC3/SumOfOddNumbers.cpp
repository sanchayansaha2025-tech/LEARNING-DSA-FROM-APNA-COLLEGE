#include <iostream>
using namespace std;

int main(){
    int n , sum =0;
    cout << "Enter number till which you want to print the sum"<< endl;
    cin >> n;
    for (int i=0;i<=n;i++){
        if (i%2!=0){
            sum = sum +i;
        }
    }
    cout << "sum="<< sum << endl;
    return 0;
}
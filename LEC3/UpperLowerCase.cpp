#include <iostream>
using namespace std;

int main(){
    char letter;
    cout << "Enter the letter :" << endl;
    cin >> letter;
    if (letter >= 97){
        cout << "Lower case";
    }
    else{
        cout << "Upper Case";
    }
    return 0;
}
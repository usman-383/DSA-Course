#include <iostream>
using namespace std;

void fun1(int n){
    if(n>0){
        cout << "N = " << n << endl;
        fun1(n-1);
    }
}
int main(){

    int n;
    cout << "Enter a positive integer: ";
    cin >> n; 

    cout << "Recursion Example:" << endl;
    cout << "---Desending Order---" << endl;
    fun1(n);

    return 0;
}

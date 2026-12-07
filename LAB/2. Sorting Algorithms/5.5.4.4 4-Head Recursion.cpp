#include <iostream>
using namespace std;

void fun(int n){
    if(n<=0){
        return;
    }
    
    fun(n-1);
    cout <<"n :" << n << endl;  //Head (not last operation) recursive function.
}

int main(){

    int n;
    cout <<"Enter a number :";
    cin >> n;

    cout << endl;

    fun(n);
    return 0;
}

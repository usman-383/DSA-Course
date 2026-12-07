#include <iostream>
using namespace std;

void fun2(int n);

void fun1(int n){
    if(n <= 0){
        return;
    }
    cout << "n :" << n << endl;
    fun2(n-1);
}

void fun2(int n){
    if(n <= 0){
        return;
    }
    cout << "n :" << n << endl;
    fun1(n-1);
}

int main(){

    int n;
    cout <<"Enter a Number :";
    cin >> n;

    fun1(n);

    return 0;
}

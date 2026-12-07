#include <iostream>
using namespace std;

void fun(int n){
    if(n<=0){
        return;
    }
    cout <<"n :" << n << endl;  //Tree recursive function.
    fun(n-1);
    fun(n-1);
}
int main(){

    int n;
    cout <<"Enter a number :";
    cin >> n;

    cout << endl;

    fun(n);
    return 0;
}

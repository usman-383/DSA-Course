#include <iostream>
using namespace std;

void fun(int n){
    if(n <=0){
        return;
    }
    cout << n << " ";
    fun(n-1);  //Tail (last operation) recursive function.
}
int main(){

    int n;
    cout <<"Enter a number :";
    cin>>n;

    cout << endl;

    fun(n);
    return 0;
}

#include <iostream>
using namespace std;

void fun2(int n){
    if(n == 6){
        cout << "N = " << n << endl;
        fun2(n+1);
    }
}
int main(){

    int n = 1;

    cout << "Recursion Example:" << endl;
    cout << "---Ascending Order---" << endl;
    fun2(n);

    return 0;
}

#include <iostream>
using namespace std;

int main(){

    int arr[10]= {1,2,3,4,5};
    int size = 5;

    int position = 0;
    int value = 0;

    for(int i=size; i>position; i--){
        arr[i] = arr[i-1];
    }
    arr[position] = value;
    size++;

    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
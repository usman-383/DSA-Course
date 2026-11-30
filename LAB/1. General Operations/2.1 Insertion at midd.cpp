#include <iostream>
using namespace std;

int main(){

    int arr[10] = {1,2,4,5,6};
    int size =5;

    int position = 2;
    int value = 3;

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
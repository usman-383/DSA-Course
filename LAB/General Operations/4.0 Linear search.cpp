#include <iostream>
using namespace std;

int main(){

    int arr[10] = {1,2,3,4,5};
    int size = 5;

    int value = 4;
    int location = -1;

    for(int i=0; i<size; i++){
        if(arr[i] == value){
            location = i;
            cout << "Element found at index: " << location << endl;
            break;
        }
    }
    if(location == -1){
        cout << "Element not found" << endl;
    }

    return 0;
}
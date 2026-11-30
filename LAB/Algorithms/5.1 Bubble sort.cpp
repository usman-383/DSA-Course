#include <iostream>
using namespace std;

int main(){

    const int size = 7;
    int array[size] = {10,20,50,60,70,30,40};

    for(int i=0; i<size-1; i++){
        bool swapped = false;
        for(int j=0; j<size-i-1; j++){
            if(array[j] > array[j+1]){
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;

                swapped = true;
            }
        }
    }

    for(int i=0; i<size; i++){
        cout <<array[i] << " ";
    }

    return 0;
}
#include <iostream>
using namespace std;

void selectionSort(int array[], int size){
    for(int i=0; i<size-1; i++){
        int minIndex = i;
        for(int j=i+1; j<size; j++){
            if(array[j] < array[minIndex]){
                minIndex = j;
            }
        }
        int temp = array[i];
        array[i] = array[minIndex];
        array[minIndex] = temp;
    }
}

void printArray(int array[], int size){
    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

int main(){
    const int size = 5;
    int array[size] = {64, 25, 12, 22, 11};

    cout << "Original array: ";
    printArray(array, size);

    selectionSort(array, size);

    cout << "Sorted array: ";
    printArray(array, size);

    return 0;
}
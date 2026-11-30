/*
Selection Sort:
        Selection sort is a simple sorting algorithm that works
    by repeatedly finding the minimum element from the unsorted
    part of the array and putting it at the beginning.

*/

#include <iostream>
using namespace std;

int main(){
    cout << "Selection Sort" << endl;

    const int size = 5;
    int array[size] = {64, 25, 12, 22, 11};

    for(int i=0;i<size-1; i++){
        int minIndex = i;
        for(int j = i+1; j<size; j++){
            if(array[j] <array[minIndex]){
                minIndex = j;
            }
        }
        int temp = array[i];
        array[i] = array[minIndex];
        array[minIndex] = temp;
    }
    cout << endl;

    for (int i=0; i<size; i++){
        cout << array[i] << " ";
    }

    return 0;
}
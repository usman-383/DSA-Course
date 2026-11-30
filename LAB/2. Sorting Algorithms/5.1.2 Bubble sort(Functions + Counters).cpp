#include <iostream>
using namespace std;

void bubbleSort(int array[], int size){
    int countPass = 0;
    int comparisonCount = 0;
    int countSwap = 0;
    bool swapped = false;

    for(int i=0; i<size-1; i++){
        countPass++;
        for(int j=0; j<size-i-1; j++){
            comparisonCount++;
            if(array[j] > array[j+1]){
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
                swapped = true;
                countSwap++;
            }
        }
        if(!swapped){
            break;
        }
    }
    cout << "Number of Passes: " << countPass << endl;
    cout << "Number of Comparisons: " << comparisonCount << endl;
    cout << "Number of Swaps: " << countSwap << endl;
}

void printArray(int array[], int size){
    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

int main(){

    const int size = 7;
    int array[size] = {10,20,50,60,70,30,40};

    cout << "------Array before sorting--------- " << endl;
    printArray(array, size);

    cout << "------Sorting algorithm applys--------- " << endl;
    bubbleSort(array, size);

    cout<< "------Array after sorting--------- " << endl;
    printArray(array, size);

    return 0;
}
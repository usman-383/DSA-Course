#include <iostream>
using namespace std;

//Sorting the array using bubble sort algorithm
void bubbleSort(int array[], int size){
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
}

//Picking the array elements and printing them
void printArray(int array[], int size){
    for(int i=0; i<size; i++){
        cout <<array[i] << " ";
    }
    cout << endl;
}

//Main function
int main(){

    const int size = 5;
    int array[size] = {20,40,30,10,50};

    cout << "------Array before sorting--------- " << endl;
    printArray(array, size);

    cout << "------Sorting algorithm applys--------- " << endl;
    bubbleSort(array, size);

    cout<< "------Array after sorting--------- " << endl;
    printArray(array, size);


    return 0;
}
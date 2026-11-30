#include <iostream>
using namespace std;

//function to perform insertion sort.
void insertionSort(int array[], int size){
    for(int i=1; i<size; i++){
        int key = array[i];
        int j = i-1;

        while(j>=0 && array[j]>key){
            array[j+1] = array[j];
            j--;
        }
        array[j+1] = key;
    }
}

//print function to print the array.
void printFunction(int array[], int size){
    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

//main function.
int main(){
    
    int array[] = {5, 2, 9, 1, 5, 6};
    int size = 6;

    cout <<"-----Array Bofore Sorting-----" << endl;
    printFunction(array, size);

    insertionSort(array, size);

    cout <<"-----Array After Sorting-----" << endl;
    printFunction(array, size);

    return 0;
}
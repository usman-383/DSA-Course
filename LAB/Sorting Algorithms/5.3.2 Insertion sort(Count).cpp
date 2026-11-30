#include <iostream>
using namespace std;

//function to perform insertion sort.
void insertionSort(int array[], int size){

    int countPasses = 0;
    int countComparision = 0;
    int countShift = 0;
    
    for(int i=1; i<size; i++){

        countPasses++;
        int key = array[i];
        int j = i-1;

        while(j>=0 && array[j]> key){
            countComparision++;
            array[j+1] = array[j];
            countShift++;
            j--;
        }
        array[j+1] = key;
    }

    cout << "Total Passes: " << countPasses << endl;
    cout << "Total Comparision: " << countComparision << endl;
    cout << "Total shift: " << countShift << endl;
}

//function to print array.
void printArray(int array[], int size){
    
    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

//main function.
int main(){

    int array[] = {5,1,3,4,7,8};
    int size = 6;

    cout << "-----Array Befor Sorting-----" << endl;
    printArray(array,size);

    insertionSort(array,size);

    cout << "-----Array After Sorting-----" << endl;
    printArray(array,size);

    return 0;
}
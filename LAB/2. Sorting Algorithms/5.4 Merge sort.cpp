#include <iostream>
using namespace std;

void merge(int arr[], int left, int mid, int right);

void mergeSort(int arr[], int left, int right){
    if(left < right){
        int mid = left + (right - left)/2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid+1, right);
        merge(arr,left,mid,right);
    }
}

void merge(int arr[], int left, int mid, int right){
    int temp[10];

    int i = left;
    int j = mid + 1;
    int k = left;

    while(i <= mid && j <= right){
        if(arr[i] <= arr[j]){
            temp[k] = arr[i];
            i++;
        }
        else{
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while(i <= mid){
        temp[k] = arr[i];
        i++;
        k++;
    }

    while (j <= right)
    {
        temp[k] = arr[j];
        j++;
        k++;
    }

    for( int p=left; p<=right; p++){
        arr[p] = temp[p];
    }
    
}

void printArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
}

int main(){

    int arr[] = {12,9,40,20,50,90};
    int n = 6;

    cout <<"----Before Sorting-----" << endl;
    printArray(arr, n);

    mergeSort(arr,0,n-1);

    cout<<"----After Sorting-----" << endl;
    printArray(arr, n);
    
    return 0;
}
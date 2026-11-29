#include <iostream>
using namespace std;

int main(){

    int array[10] = {1,2,3,4,5,6,7,8,9,10};
    int size = 10;

    int target = 8;
    bool found = false;

    int left = 0;
    int right = size-1;

    while(left<=right){
        int mid = left + (right -left)/2;

        if(array[mid] == target){
            found = true;
            cout << "Element found at index : " << mid << endl;
            break;
        }
        else if(array[mid] < target){
            left = mid +1;
        }
        else {
            right = mid -1;
        }
    }

    if(!found){
        cout << "Element not found" << endl;
    }
    return 0;
}
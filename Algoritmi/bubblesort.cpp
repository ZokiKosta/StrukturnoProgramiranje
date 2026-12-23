/*
Bubble Sort algoritam
*/

#include <iostream>

using namespace std;

void bubbleSort(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        bool swapped = false;
        for (int j = 0; j < n-1-i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++) cout<<arr[i]<<" ";
    cout<<endl;
}

int main(){
    int arr[20] = {47, 6, 99, 24, 1, 73, 36, 11, 83, 59, 4, 100, 16, 65, 9, 41, 78, 10, 51, 32};

    int n = 20;

    cout << "Before: ";
    printArray(arr, n);

    bubbleSort(arr, n);

    cout << "After:  ";
    printArray(arr, n);
    

    return 0;
}
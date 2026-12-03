/*
Insertion Sort Algorithm
*/

#include <iostream>

using namespace std;

void insertionSort(int arr[], int n){
    for(int i=1; i < n; i++){
        int key = arr[i];
        int j = i-1;

        while(j>=0 && arr[j]>key){
            arr[j+1] = arr[j]; // arr[j+1] == arr[i] // (j+1 == i) True // j = i-1
            j--;
        }
        arr[j+1] = key;
    }
}

int main(){

    int arr[100];
    int n;
    // int sorted[100];

    cin>>n;

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"Unsorted array: "<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    insertionSort(arr,n);
    cout<<endl<<"Sorted array: "<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;



    return 0;
}
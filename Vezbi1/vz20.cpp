/*
*/
#include <iostream>
#include <cstdlib>
#include <ctime>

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

int binarySearch(int arr[], int n, int target){
    int lo = 0, hi = n-1;
    while(lo <= hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]==target) return mid;
        else if(arr[mid] < target) lo = mid+1;
        else hi = mid-1;
    }
    return -1;
}

int main(){
    int heights[100],sorted[100];

    for(int i = 0; i < 100; i++){
        heights[i] = rand() % 10000 + 1;
        sorted[i] = heights[i];
    }

    bubbleSort(sorted, 100);

    cout<<"The highest point "<<sorted[99]<<"m is located at index "<<binarySearch(sorted,100,sorted[99])<<endl;



    
    
    return 0;
}
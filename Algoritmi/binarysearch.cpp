/*
Binary Search algoritam
*/
#include <iostream>

using namespace std;

int binarySearch(int arr[], int n, int target){
    int lo = 0, hi = n-1;
    while(lo <= hi) {
        int mid = lo + (hi-lo) /2;
        if (arr[mid] == target) return mid;
        else if(arr[mid] < target) lo = mid+1;
        else hi = mid-1;
    }
    return -1;
}

int main(){
    int arr[20] = {1,4,6,9,10,11,16,24,32,36,41,47,51,59,65,73,78,83,99,100};

    int n;

    cout<<"What element are you searching for? "<<endl;
    cin>>n;

    if(binarySearch(arr,20,n)!=(-1)) cout<<"That element is on position: "<<binarySearch(arr,20,n)+1<<" (n+1)"<<endl;
    else cout<<"There is no such element."<<endl;

    return 0;
}
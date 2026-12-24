/*
Да се напише C++ програма која ќе прочита еден цел број N, а потоа динамички ќе алоцира низа од N цели броеви.

Потребно е да се имплементираат следните функции:
Барања
1. Да се прочитаат N елементи во низата користејќи покажувач, без користење на операторот [].
2. Да се напише функција findMax() која преку покажувач ќе го пронајде и врати најголемиот елемент во низата.
3. Да се напише функција reverseArray() која ќе го преврти редоследот на елементите во низата користејќи покажувачи.
4. Да се напише функција countOccurrences() која прима покажувач, големина на низа и број X, а враќа колку пати се појавува X.
5. Да се испечати низата користејќи аритметика со покажувачи.
6. Да се ослободи динамички алоцираната меморија.
Пример
Влез:
6
4 8 2 8 10 3
8


Излез:
Original array: 4 8 2 8 10 3
Maximum element: 10
Occurrences of 8: 2
Reversed array: 3 10 8 2 8 4


Ограничувања
- Не смее да се користи arr[i].
- Не смее да се користи дополнителна низа.
- За пристап до елементите да се користи *(ptr + i).
- Секоја операција да биде имплементирана во посебна функција.
- Не смее да се користи vector.
*/

#include <iostream>

using namespace std;

int findMax(int arr[], int n){
    int max = *arr;
    for(int i = 0; i < n; i ++){
        if(*(arr+i) > max){
            max = *(arr+i);
        }
    }
    return max;
}

void reverseArray(int arr[], int n){
    int temp;
    for(int i = 0; i < n/2; i++){
        temp = *(arr+i);
        *(arr+i) = *(arr + n - i -1);
        *(arr+n-i-1) = temp;
    }
}

int countOccurances(int arr[], int n, int target){
    if( n == 1 ){
        if(*(arr) == target) return 1;
        return 0;
    }
    if(*(arr+n-1) == target) return 1 + countOccurances(arr,n-1,target);
    return countOccurances(arr,n-1,target);
}

int main() {
    int arr[100];

    int n,x;

    cin>>n;

    for(int i = 0; i < n; i++){
        cin>>*(arr+i);
    }
    cin>>x;

    cout<<"Original array: ";
    for(int i = 0; i < n; i++){
        cout<<*(arr+i)<<" ";
    }
    cout<<endl;

    cout<<"Maximum element: "<<findMax(arr,n)<<endl;

    cout<<"Occurences of "<<x<<": "<<countOccurances(arr,n,x)<<endl;

    reverseArray(arr,n);

    cout<<"Reversed array: ";
    for(int i = 0; i < n; i++){
        cout<<*(arr+i)<<" ";
    }
    cout<<endl;


    return 0;
}
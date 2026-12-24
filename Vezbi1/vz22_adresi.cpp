/*
Задача: Работа со адреси и покажувачи во C++
Средно ниво
Да се напише C++ програма која ќе прочита еден цел број N, а потоа ќе прочита N цели броеви во низа.

Потребно е програмата да работи со адресите на елементите од низата, користејќи покажувачи и адресен оператор &.
Барања
1. Да се прочитаат N броеви во низа.
2. Да се напише функција findMinAddress() која ќе ја пронајде адресата на најмалиот елемент во низата и ќе ја врати таа адреса.
3. Да се напише функција findMaxAddress() која ќе ја пронајде адресата на најголемиот елемент во низата и ќе ја врати таа адреса.
4. Да се испечатат вредностите и адресите на најмалиот и најголемиот елемент.
5. Да се напише функција swapValues() која ќе прима две адреси и ќе ги замени вредностите на тие две адреси.
6. Да се заменат најмалиот и најголемиот елемент користејќи ги нивните адреси.
7. Да се испечати новата низа по замената.
8. Да се напише функција:
int addressDifference(int *p1, int *p2);


Функцијата треба да ја пресмета и врати разликата помеѓу двете адреси, изразена како број на елементи помеѓу нив, а не како број на бајти.

9. Да се испечати:
- Разликата помеѓу адресите на најмалиот и најголемиот елемент.
- Дали најмалиот елемент се наоѓа пред или по најголемиот во меморијата.
Пример
Влез:
6
12 5 8 21 3 15


Излез:
Minimum element: 3
Maximum element: 21

Address of minimum: 0x...
Address of maximum: 0x...

Address difference: 1

Minimum element is located after maximum element.

Array after swapping:
12 5 8 3 21 15


Забелешка: Адресите се пример и зависат од меморијата на компјутерот. Разликата е 2 бидејќи елементите се на позиции 4 и 3, односно се оддалечени 2 елементи.
Ограничувања
- Не смее да се користи vector.
- Не смее да се користи дополнителна низа.
- Функциите findMinAddress() и findMaxAddress() мора да враќаат адреси, а не вредности.
- Замената мора да се направи преку адреси.
- Не смее директно да се заменуваат елементите преку нивните индекси.
- Пристапот до елементите треба да биде преку покажувачи.
- Секоја операција да биде имплементирана во посебна функција.
*/

#include <iostream>

using namespace std;

int* findMinAddress(int arr[], int n){
    int minIndx = 0;

    for(int i = 0; i < n; i++){
        if(*(arr+i) < *(arr+minIndx)){
            minIndx = i;
        }
    }

    return arr + minIndx;
}

int* findMaxAddress(int arr[], int n){
    int maxIndx = 0;

    for(int i = 0; i < n; i ++){
        if(*(arr+i) > *(arr+maxIndx)){
            maxIndx = i;
        }
    }
    return arr + maxIndx;
}

void swapValues(int *p1, int *p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int addressDifference(int *p1, int *p2){
    return (p1>p2) ? p1-p2 : p2 - p1;
}

int main(){
    int n;
    
    cin>>n;

    int arr[100];
    
    for(int i = 0; i < n; i ++){
        cin>>*(arr+i);
    }

    cout<<"Minimum element: "<<*findMinAddress(arr,n)<<endl;
    cout<<"Maximum element: "<<*findMaxAddress(arr,n)<<endl;

    cout<<"Address of minimum element: "<<findMinAddress(arr,n)<<endl;
    cout<<"Address of maximum element: "<<findMaxAddress(arr,n)<<endl;

    cout<<"Address difference: "<<addressDifference(findMinAddress(arr,n),findMaxAddress(arr,n))<<endl;

    (findMinAddress(arr,n) < findMaxAddress(arr,n)) 
        ? cout<<"Minimum element is located before maximum element."<<endl 
        : cout<<"Maximum element is located before minimum element."<<endl;

    swapValues(findMinAddress(arr,n),findMaxAddress(arr,n));

    cout<<"Array after swapping: "<<endl;

    for(int i = 0; i < n; i ++){
        cout<<*(arr+i)<<" ";
    }

    return 0;
}
/*
2.Da se najde kolonata sto ima max zbir , 
da se ispecati koja kolona e taa i nejziniot indeks i da se najde max element 
vo celata matrica i toj da se ispecati.    
*/

#include <iostream>

using namespace std;

int main(){

    int a[100][100];

    int n;

    cin>>n;

    bool isFirst=true;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }

    int max, index, maxMat=a[0][0];

    for(int j=0; j<n; j++){
        int maxcol=0;
        int first=true;
        int sum = 0;
        for(int i=0; i<n; i++){
            sum += a[i][j];
            if(a[i][j]>maxMat){
                maxMat=a[i][j];
            }
        }
        if(isFirst){
            max = sum;
            index = j;
            isFirst=false;
        }else if(sum>max){
            max = sum;
            index = j;
        }
    }
    
    cout<<"Kolonata so max zbir e: "<<index<<endl;
    cout<<"Zbirot iznesuva: "<<max<<endl;
    cout<<"Najgolemiot element vo matricata e: "<<maxMat<<endl;

    return 0;
}
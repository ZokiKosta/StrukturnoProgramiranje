/*
Da se presmeta sumata na elementite na glavnata dijagonala i sumata na sporednata, 
i tie dve sumi da se odzemat (nivnata razlika so abs da e)
*/

#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int a[100][100];

    int n;

    cin>>n;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    int glavna=0, sporedna=0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==j){
                glavna += a[i][j];
            }
            if(i+j==n-1){
                sporedna += a[i][j];
            }
        }
    }

    cout<<"Absolute: "<<abs(glavna-sporedna)<<endl;

    return 0;
}
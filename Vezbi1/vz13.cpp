/*
Napravi kvadratna matrica od oblik:

1 1 1 1 1 
1 1 1 1 1 
1 1 1 1 1 
1 1 1 1 1 
1 1 1 1 1

Vo oblik:

1 0 0 0 1 
1 1 0 1 1 
1 1 1 1 1 
1 1 0 1 1 
1 0 0 0 1 

*/

#include <iostream>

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

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i+j<n-1 && j>i){
                a[i][j] = 0;
            }else if(i+j>n-1 && i>j){
                a[i][j] = 0;
            }
        }
    }


    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }


    return 0;
}
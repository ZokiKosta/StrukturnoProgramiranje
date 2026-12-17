/*
ZigZag matrica so broevi do n matricata e k*k>n, ako broevite se pogolemi od n stanuvaat 0

22

1 3 4 10 11 
2 5 9 12 19 
6 8 13 18 20 
7 14 17 21 0 
15 16 22 0 0

*/
#include <iostream>

using namespace std;

void Func(int mat[100][100], int n, int k){
    int num=1;
    for(int d = 0; d < 2*k-1; d++){
        if(d%2==0)
        {
            for(int i = 0; i<k; i++){
                for(int j = 0; j<k; j++){
                    if(i+j==d){
                        mat[i][j] = num;
                        if(num>0 && num<=n) num++;
                        if(num>n) num = 0;
                    }
                }
            }
        }
        if(d%2==1)
        {
            for(int i = k-1; i>=0; i--){
                for(int j = 0; j<k; j++){
                    if(i+j==d){
                        mat[i][j] = num;
                        if(num>0 && num<=n) num++;
                        if(num>n) num = 0;
                    }
                }
            }
        }
    }
}

void Print(int mat[100][100],int k){
    for(int i = 0; i<k; i++){
            for(int j = 0; j<k; j++){
                cout<<mat[i][j]<<" ";
            }
            cout<<endl;
        }
}

int main(){
    int n;
    
    cin>>n;

    int mat[100][100];
    int k=0;

    while(k*k<n){
        k++;
    }

    Func(mat,n,k);

    Print(mat,k);


    return 0;
}
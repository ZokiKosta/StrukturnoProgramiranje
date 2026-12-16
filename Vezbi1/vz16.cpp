/*
За внесена матрица со димензии \(M \times N\), да се напише рекурзивна функција 
која за даден број го враќа истиот број со превртен редослед на неговите цифри.

Со помош на оваа функција, да се провери колку палиндроми има во секој ред од матрицата. 
На крај, да се испечати бројот на палиндроми за секој ред одделно, 
како и вкупниот број на палиндроми во целата матрица.

Пример:

Влез:
3 3
212 313 454
13 323 414
21 56 83


Излез:
Row 1: 3
Row 2: 2
Row 3: 0
Total: 5
*/
#include <iostream>

using namespace std;

int Cifri(int n){
    if(n==0) return 0;
    return 1 + Cifri(n/10);
}

int Stepen(int n, int m){
    if(m==0) return 1;
    return n * Stepen(n,m-1);
}

int Palindrom(int n){
    if(n==0) return 0;
    return n%10*Stepen(10,Cifri(n)-1) + Palindrom(n/10);
}

int main(){
    int mat[100][100];
    int m,n;

    cin>>m>>n;

    for(int i=0; i<m;i++){
        for(int j=0; j<n; j++){
            cin>>mat[i][j];
        }
    }



    return 0;
}
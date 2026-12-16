/*
Za kvadratna matrica so dimenzija nxn (n<100) procitajte ja nadvoreshnata
 ramka na matricata vo naoska na strelkite na chasovnikot, skladirajte ja vo posebna niza. 
 Potoa napravi funkcija frameOf(int i, int j, int n) koja zema koordinati (i,j) 
 na element vo matricata i naogja ramka so dimenzija n, i ja vrakja sumata. 
 Na kraj ispecati ja nizata so nadvoreshnata ramka i sumite na site sloevi od 
 nizata od nadvor kon vnatre.
*/

#include <iostream>
// #include <algorithm>

using namespace std;

void outerFrame(int mat[100][100], int niza[], int n){
    int br=0;
    if(n == 1){
        niza[br] = mat[0][0];
        return;
    }

    for( int j = 0; j < n; j++){ // gornata strana od ramakta cela
        niza[j] = mat[0][j]; // moze i so broj ac namesto j
        br++;
    }
    for(int i = 1; i < n; i++){
        niza[br] = mat[i][n-1]; // desnata strana od ramkata bez kjosheto gore desno
        br++;
    }
    for(int j = n-2; j >= 0; j--){
        niza[br] = mat[n-1][j]; // dolnata strana od ramkata bez dolnoto desno kjoshe
        br++;
    }
    for( int i = n-2; i > 0; i--){
        niza[br] = mat[i][0]; // levata strana od ramkata bez gornoto i dolnoto levo kjoshe 
        br++;
    }
}

int Sloj(int i, int j, int n){
    int sloj = min(min(i,j), min(n-1-i,n-1-j));

    return sloj;
}

int frameOf(int i, int j, int n, int mat[100][100]){
    int sloj = Sloj(i,j,n);
    int zbir = 0;

    for(int k=0; k<n; k++){
        for(int m=0; m<n; m++){
            int slojz = Sloj(k,m,n);
            if(slojz==sloj){
                zbir+=mat[k][m];
            }
        }
    }

    return zbir;
}

int main(){
    
    int mat[100][100],n;

    int niza[400];

    cin>>n;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>mat[i][j];
        }
    }

    // int m = stepen(n,2) - stepen(n-2,2); 
    // dolzina na nizata 
    // niza[m];
    
    outerFrame(mat,niza,n);

    int dol = (n==1) ? 1 : 4*n-4;

    for(int i = 0; i < dol; i++){
        cout<<niza[i]<<" ";
    }cout<<endl;

    for(int i=0; i < (n+1)/2; i++){
        cout<<frameOf(i,i,n,mat)<<endl;
    }

    return 0;
}
/*
3. Da se proveri dali site sumi na n koloni i n redici se ednakvi (site isti sumi da imaat) , 
i taa suma da se stavi na mestot na elementite na glavnta i sporednata dijagonala.
Ako site sumi se ednakvi se peacti novata matrica i poraka deka se ednakvi, ako ne se se peacti NE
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
    
    bool isSame=true; // ne e ni potrebno ama za drugo resenie moze i taka

    int sum=0;

    for(int i=0; i<1; i++){
        for(int j=0; j<n; j++){
            sum+=a[i][j];
        }
    }

    for(int i=0; i<n; i++){
        int rowsum=0;
        for(int j=0; j<n; j++){
            rowsum+=a[i][j];
        }
        if(rowsum!=sum){
            isSame=false;
            cout<<"NE"<<endl;
            return 0;
        }
    }

    for(int j=0; j<n; j++){
        int colsum=0;
        for(int i=0; i<n; i++){
            colsum+=a[i][j];
        }
        if(colsum!=sum){
            isSame=false;
            cout<<"NE"<<endl;
            return 0;
        }
    }

    cout<<"Site sumi se ednakvi"<<endl;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==j || i+j==n-1){
                a[i][j]=sum;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<a[i][j];
        }
        cout<<endl;
    }

    
    return 0;
}
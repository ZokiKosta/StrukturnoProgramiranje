/*
За внесен природен број n, со помош на рекурзивни функции да се пресмета:
- Бројот на цифри на бројот.
- Производот на неговите цифри, при што цифрите со вредност 0 се игнорираат.
На крај, да се испечатат резултатите добиени од двете функции.
*/
#include <iostream>

using namespace std;

int Cifri(int n){
    if(n<=0) return 0;
    return 1 + Cifri(n/10);
}

int Proizvod(int n){
    if(n<=0) return 1; 
    if(n%10==0) return Proizvod(n/10); 
    return n%10 * Proizvod(n/10);
}

int main(){
    int n;
    
    cin>>n;

    cout<<"Brojot na cifri na brojot e: "<<Cifri(n)<<endl;
    cout<<"Proizvodot na cifrite na brojot e: "<<Proizvod(n)<<endl;

    return 0;
}
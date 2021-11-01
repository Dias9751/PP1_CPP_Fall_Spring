#include <iostream>
using namespace std;
void function(int a[], int x, int bignumber){
    for (int i=0; i<x; i++){
        if (a[i]> bignumber) bignumber = a[i];
    }
    cout << bignumber;
}

void print (int a[],int x){
    for (int i=0; i<x; i++){
        cin >> a[i];
    }
}
int main(){
    int x=4, bignumber = -10*10*10*10*10;
    int a[x];
    print (a, x);
    function (a, x, bignumber);
    return 0;
}

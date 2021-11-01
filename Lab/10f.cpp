#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int at1, at2, fina, credit;
    int a[n];
    int b[n];
    for (int i=0; i<n; i++){
        cin >> at1 >> at2 >> fina >> credit;
        if (at1+at2<30 || fina<20) {
        a[i] = 0;
        b[i]=0;
        }else{
            a[i]=at1+at2+fina;
            b[i]=credit;
        }
    }
    for (int i=0; i<n; i++){
        float sum = a[i]*credit/100;
        cout << sum;
    }
    return 0;
}
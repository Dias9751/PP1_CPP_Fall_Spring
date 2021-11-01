#include <iostream>
using namespace std;

int fibonacci (int a, int b, int n){
    if (n==1) return a+b;
    int c = a+b;
    return fibonacci (c, b, n-1);
}

int main(){
    int n, a=0, b=1;
    cin >> n;
    if (n==1) cout << '0';
    else if (n==2) cout << '1';
    else cout << fibonacci (a, b, n-2);
    return 0;
}
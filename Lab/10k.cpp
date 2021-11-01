#include <iostream>
#include <algorithm>
using namespace std;

bool isPrime (int x){
    int cnt=0;
    if (x==0) return false;
    if (x==1) return false;
    for (int i=1; i<=x; i++){
        if(x%i==0) cnt++;
    }
    if (cnt==2) return true;
    return false;
}

bool isPrime2(int x){
    return isPrime(abs(x));
}
int main(){
    int n;
    cin>> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    cout << count_if (a, a+n, isPrime2);
    return 0;
}
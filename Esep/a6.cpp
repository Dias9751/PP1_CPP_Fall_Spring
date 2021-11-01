#include <iostream>
using namespace std;
int main(){
    int n, l, r;     // бір массивтін болигинен келеси болигине дейінгі сандарды бир бирине косу
    cin >> n >> l >> r;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int sum =0;
    for (int i=l-1; i<=r-1; i++){
        sum += a[i];
    }
    cout << sum;
    return 0;
}
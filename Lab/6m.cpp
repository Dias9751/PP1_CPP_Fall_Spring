#include <iostream>
#include <algorithm>
using namespace std;
void function (int a[], int n){
    reverse (a, a+n);
    for (int i=0; i<n; i++){
        cout << a[i] << " ";
    }
}

void print (int a[], int n){
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
}
int main(){
    int n;
    cin >>n;
    int a[n];
    print (a, n);
    function (a, n);
    return 0;
}
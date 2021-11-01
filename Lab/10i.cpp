#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int b[n];
    for (int i=0; i<n; i++){
        b[i]=a[i];
    }
    reverse (a, a+n);
    int i =0;
    while (i<n){
        if (a[i]==b[i]) cout << "OK\n";
        else cout << "Instead of " << b[i] << " here was " << a[i] << endl;
        i++;
    }
    return 0;
}
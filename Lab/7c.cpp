#include <iostream>
using namespace std;
string find (int * a, int m, int x){
    if (m>=0){
        if (a[m] == x) return "Yes";
        else return find (a, m-1, x);
    }    
    return "No";
}

int main(){
    int n, x, cnt =0;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    cin >> x;
    cout << find (a, n-1, x);
    return 0;
}
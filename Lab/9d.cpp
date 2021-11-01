#include <iostream>
#include <algorithm>
using namespace std;
int t;
bool f( int n) {return (n==t);}



int main(){
    int n;
    cin >> n >> t;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
     int cnt = count_if (a, a+n, f);
    cout << cnt;
    return 0;
}
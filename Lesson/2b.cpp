#include <iostream>
using namespace std;
int main(){
    int n, x, y;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    cin >> x >> y;
    int cnt=0;
    for (int i=0; i<n; i++){
        if (a[i]%x==0 && a[i]%y !=0) cout << a[i] << " ";
        else cnt++;
    }
    if (cnt==n) cout << "-1";
    return 0;
}
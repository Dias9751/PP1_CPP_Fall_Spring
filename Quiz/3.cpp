#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n], cnt=0;
    for (int i=0; i<n; i++){
        cin >> a[i];
        if (a[i]<n) cnt++;
    }
    cout << cnt;
    return 0;
}
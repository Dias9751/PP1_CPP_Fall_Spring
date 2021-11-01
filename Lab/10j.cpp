#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n, x;
    cin >> n >>x;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    rotate (a, a+x, a+n);
    reverse (a, a+n);
    for (int i=0; i<n; i++){
        cout << a[i] << " ";
    }
    return 0;
}
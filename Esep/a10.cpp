#include <iostream>
using namespace std;
int main(){
    int a[];
    int n = sizeof (a);
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int sum=0;
    for (int i=0; i<n; i++){
        sum = sum + a[i];
    }
    cout << sum;
    return 0;
}
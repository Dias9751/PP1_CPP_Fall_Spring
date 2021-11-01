#include <iostream>
using namespace std;

int sum (int n, int start, int m){
    cout << start << " ";
    if (n==2) return m;
    return sum (n-1, start+1, m);
}

int main(){
    int n;
    cin >> n;
    int m=n;
    if (n==1) cout << '1';
    else cout << sum(n, 1, m);
    return 0;
}
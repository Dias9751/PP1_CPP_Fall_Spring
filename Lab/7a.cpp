#include <iostream>
using namespace std;
    int n;
int sum(int dg, int cnt){
    if (n==0) return 1;
    if (dg == 1 ) return cnt*2;
    
    return sum (dg-1, cnt*2);
}

int main(){
    cin >> n;
    cout << sum(n, 1);
    return 0;
}
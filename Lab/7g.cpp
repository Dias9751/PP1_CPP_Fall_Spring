#include <iostream>
using namespace std;

int factorial (int n, long long cnt){
    cnt = cnt*n;
    if (n == 1) return cnt;
    return factorial (n-1, cnt);
}


int main(){
    long long n, cnt =1;
    cin >> n;
    cout << factorial (n, cnt);
    return 0;
}
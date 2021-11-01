#include <iostream>
using namespace std;

int sum (int n, int cnt){
    if (n<10) return cnt + n/2;
    cnt += n%10/2;

    return sum (n/10, cnt);
}

int main(){
    int n, cnt =0;
    cin >> n;
    cout << sum(n, cnt);
    return 0;
}
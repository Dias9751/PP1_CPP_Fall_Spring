#include <iostream>
using namespace std;

int digit (int n, int cnt){
    if (n<10) return cnt+n;
    cnt = cnt + n%10;
    return digit (n/10, cnt);
}


int main(){
    int n, cnt=0;
    cin >> n;
    cout << digit (n, cnt);
    
    return 0;
}
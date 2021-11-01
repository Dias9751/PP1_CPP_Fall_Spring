#include <iostream>
using namespace std;

int check (int n, int cnt){
    if (n<10 && n%2==0)
        return cnt+1;
    else {
        if (n<10 && n%2==1)
        return cnt;
    }
    if (n%10%2==0) cnt ++;
    return check (n/10, cnt);
}

int main(){
    int n, cnt =0;
    cin >> n;
    cout << check (n, cnt);
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int a[4];
    for (int i=0; i<4; i++){
        cin >> a[i];
    }
    int cnt=0;
    for (int i=0; i<4; i++){
        if (a[i]>=65 && a[i]<=90) cnt++;
        if (a[i]>=97 && a[i]<=122) cnt++;
    }
    if (cnt==4) cout << "YES";
    else cout << "NO";

    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int n, cnt=0;
    char x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        cnt = int(x)+cnt;
    }
    /*for (int i=0; i<n; i++){
        cnt = int(a)+cnt;
        cout << cnt << endl;
    }*/
    cout << cnt;
    return 0;
}
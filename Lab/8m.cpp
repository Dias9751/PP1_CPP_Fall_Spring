#include <iostream>
#include <set>
using namespace std;
int main(){
    int n,x, cnt =0;
    cin >> n;
    set <int> s;
    for (int i=0; i<n; i++){
        cin >> x;
        s.insert (x);

    }
    set <int> :: iterator it;
    for (it=s.begin(); it != s.end(); it++){
        cnt += *it;
    }
    cout << cnt;
    return 0;
}
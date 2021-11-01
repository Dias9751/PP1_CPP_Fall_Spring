#include <iostream>
#include <set>
using namespace std;
int main(){
    set <int> s;
    int n, x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        s.insert(x);
    }
    if (s.size()==n) cout << "YES";
    else cout << "NO";
    return 0;
}
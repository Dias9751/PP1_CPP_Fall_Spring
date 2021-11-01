#include <iostream>
#include <set>
using namespace std;
int main(){
    set <int> se;
    int n, x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        se.insert(x);
    }
    if (se.size()==n) cout << "YES";
    else cout << "NO";
    
    return 0;
}
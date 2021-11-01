#include <iostream>
#include <set>
using namespace std;
int main(){
    set <int> s;
    int n, x;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> x;
        s.insert (x);
    }
    set <int> :: iterator it;
    for (it=s.begin(); it != s.end(); it++){
        cout << *it << " ";
    }
    
    return 0;
}
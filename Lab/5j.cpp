#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main(){
    string s, t, l;
    cin >> s;
    int n = s.length();
    for (int i=0; i<=s.size(); i++){
        t = s[0];
    }
    l= s.insert(n, t);
    reverse (s.begin(), s.end());
    if (s==l) cout << "YES";
    else cout << "NO";
    return 0;
}
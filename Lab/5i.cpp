#include <iostream>
using namespace std;
int main(){
    string s, t;
    cin >> s >> t;
    int sum =0;
    int cnt =0;
    for (int i=0; i<s.size(); i++){
        sum= sum + s[i];
    }
    for (int i=0; i<t.size(); i++){
        cnt= cnt + t[i];
    }
    if (s.size() == t.length() && cnt == sum) cout << "YES";
    else cout << "NO";
    return 0;
}
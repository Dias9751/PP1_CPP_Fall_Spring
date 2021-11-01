#include <iostream>
using namespace std;
int main(){
    string s, t;
    cin >> s;
    int cnt=0;
    for (int i=0; i<s.size(); i++){
        t= s[0];
        if(s[i] == s[i+1]-1) cnt++;
    }
    int n =s.size();
    if (cnt+1 == n && t == "a") cout << "YES";
    else cout << "NO";

    return 0;
}
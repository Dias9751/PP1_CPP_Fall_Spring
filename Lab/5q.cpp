#include <iostream>
#include <string>
using namespace std;
int main(){
    string t, s;
    cin >> t >> s;
    int a = s.size();
    int b = t.length();
    int c;
    int cnt=0;
    while (a>0){
        c= s.find(t);
        if (c==string::npos) break;
        else {
            s.erase(c, b);
            cnt++;
        }
    } 
    if (cnt == a/b && a%b==0) cout << "YES";
    else cout << "NO";
    return 0;
}
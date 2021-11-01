#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    int n;
    char a;
    cin >> s >> a >> n;
    int cnt=0;
    for (int i=0; i < s.length(); i++){
        if (s[i]==a) cnt ++;
    }
    if (cnt == n) cout << "YES";
    else cout << "NO";

    return 0;
}
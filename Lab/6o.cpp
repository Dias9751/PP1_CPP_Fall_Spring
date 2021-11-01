#include <iostream>
using namespace std;
void summary (string s){
    int sum=0;
    int t;
    for (int i=0; i<s.length(); i++){
        sum += s[i];
        sum -=48;
        t=s[i]-48;
    }
    if (sum%t==0) cout << "YES";
    else cout << "NO";
}
int main(){
    string s;
    cin >> s;
    summary (s);
    return 0;
}
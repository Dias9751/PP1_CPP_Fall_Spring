#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int cnt=0, sum=0;
    for (int i=0; i<s.length(); i++){
        if(s[i]+1==s[i+1] || s[i-1]+1==s[i])cnt++;
        /*else if(s[i]+1!=s[i+1] && s[i-1]+1!=s[i] && cnt==0){
            cout << s[i];
        }
        else if(s[i]+1!=s[i+1] && s[i-1]+1!=s[i] && cnt>=0){
            cout << cnt+1 << s[i];
            cnt=0;
        }*/
        else if (cnt!=0){
            cout << cnt << s[i];
            cnt=0;
        }
        else cout << s[i];
        
    }
    if (cnt>0)cout << cnt;
    
    return 0;
}
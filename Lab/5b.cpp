#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int sum=0;
    for(int i=0; i<s.length(); i++){
        if(s[i]>= 'a' && s[i]<='z')
        s[i] = s[i] -32;
    } 
    for(int i=0; i<s.length(); i++){
        cout << s[i];
    } 
    return 0;
}
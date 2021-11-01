#include <iostream>
using namespace std;

void checkstring (string s){
    for (int i=0; i<s.length(); i++){
        if (i % 2==0) s[i]=s[i]-32;
        cout << s[i];
    }
    
    /*for (int i=0; i<s.length(); i++){
        cout << s[i];
    }*/
}
int main(){
    string s;
    cin >> s;
    checkstring (s);
    return 0;
}
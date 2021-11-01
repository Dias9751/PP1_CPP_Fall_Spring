#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    for (int i=0; i<s.size(); i++){
        if (s[i] == 122 ) s[i]= 'a';
        else s[i]= s[i]+1;
    }
    for (int i=0; i<s.size(); i++){
        cout << s[i];
    }

    return 0;
}
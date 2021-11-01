#include <iostream>
using namespace std;

/*bool normalstring (string s){
    result = false;
    for(int i=0; i<s.size(); i++){
        if (s[i]== 'a' || s[i]== 'e' || s[i]== 'u' || s[i]=='o' || s[i]=='i') result = true;

    }
    return result;
}*/
void novayastring (string s){
    while (cin >> s){
        for(int i=0; i<s.size(); i++){
            if (s[i]=='a' || s[i]=='i' || s[i]=='e' || s[i]=='o' || s[i]== 'u'
             || s[i]=='A' || s[i]=='I' || s[i]=='E' || s[i]=='O' || s[i]== 'U') continue;
            cout << s[i];
        }
        cout << " ";
    }
}

int main(){
    string s;
    novayastring (s);
    return 0;
}
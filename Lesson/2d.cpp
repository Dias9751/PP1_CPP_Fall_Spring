#include <iostream>
using namespace std;
int main(){
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;
    string s4;
    s4 = s1+s2+s3;
    int n=97, cnt=0;
    while (n<123){
        
        for (int i=0; i<s4.size(); i++){
        if (s4[i] != char(n)) cnt++;
        }
        if (cnt==s4.size()) cout << char(n);
        //cout << n << endl;
        n++;
        cnt=0;
    }
    
    return 0;
}
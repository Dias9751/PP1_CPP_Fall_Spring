#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    cin >> s;
    int bignumber = 0;
    for (int i=0; i<s.size(); i++){
        if(bignumber< s[i]) bignumber = s[i];
    }
    cout << '57';

    return 0;
}
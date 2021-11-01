#include <iostream>
using namespace std;

int big (string s, int i, char otvet){
    if (i==s.size()) return otvet;
    otvet = max (otvet, s[i]);
    return big (s, i+1, otvet);
}

int main(){
    string s;
    cin >> s;
    cout << char (big(s, 0, '0'));
    return 0;
}
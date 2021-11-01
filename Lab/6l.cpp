#include <iostream>
using namespace std;
void function (string s, int n){
    int cnt =0;
    for (int i=0; i< s.size(); i++){
        if (s[i]<58 && s[i]>47) cnt++;
    }
    if (cnt>= n ) cout << "Valid";
    else cout << "Not valid";
   
}
int main(){
    int n;
    string s;
    cin >> s >> n;

    function (s, n);
    return 0;
}
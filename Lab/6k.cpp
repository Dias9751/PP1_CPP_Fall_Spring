#include <iostream>
using namespace std;
void function (string s, int sum){
    for (int i=0; i<s.length(); i++){
        sum += s[i];
        sum = sum -48;
    }
cout << sum;
}
int main(){
    int sum =0;
    string s;
    cin >> s;
    function (s, sum);
    return 0;
}
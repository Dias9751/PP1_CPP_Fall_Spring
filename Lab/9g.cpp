#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack <int> sk;
    string str;
    cin >> str;
    for(int i=0; i<str.length(); i++){
    if (sk.empty()){
        sk.push (str[i]);
    }else if (sk.top()=='1' && str[i]=='1') sk.pop();
    else sk.push(str[i]);
    }
    string s;
    while (!sk.empty()){
        s += sk.top();
        sk.pop();
    }
    for (int i=s.size()-1; i>=0; i--){
        cout << s[i];
    }
    return 0;
}
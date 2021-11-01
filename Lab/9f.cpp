#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack <char> sk;
    char c;
    string str;
    cin >> str;
    bool res = true;
    for (int i=0; i<str.length(); i++){
        if (str[i] == '(') sk.push('(');
        else if (str[i] == ')'){
        if (!sk.empty()) sk.pop(); 
        }else {
            res = false;
            break;
        }
    }
    
    if (sk.empty() && res == true) cout << "Yes";
    else cout << "No";
    return 0;
}
#include <iostream>
#include <string>
using namespace std;
int main(){
    string s, t = "Welcome ";
    cin >> s;
    cout << t.insert(8,s);
    return 0;
}
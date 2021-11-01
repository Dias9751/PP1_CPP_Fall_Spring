#include <iostream>
#include <string>
using namespace std;



int main(){
    string s;
    string t;
    string l;
    string m;
    cin >> s >> t >>l >> m;
    if(s.size() >= t.size() && s.size() >= l.size() && s.size() >= m.size()) cout << s;
    else if(t.size() >= s.size() && t.size() >= l.size() && t.size() >= m.size()) cout << t;
    else if(l.size() >= t.size() && l.size() >= s.size() && l.size() >= m.size()) cout << l;
    else if(m.size() >= t.size() && m.size() >= l.size() && m.size() >= s.size()) cout << m;
    return 0;
}
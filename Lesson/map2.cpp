#include <iostream>
#include <map>
using namespace std;
void f(){
    map <string, string> m;
    m["ASTANA"] = "123";
    m["ALMATY"] = "45";
    m.insert(make_pair("pair", "9"));
    m.insert(make_pair("apple", "67")); // make_pair параны косу ушин жазылады
    m.insert(make_pair("apple2", "97"));
    map <string, string> :: iterator it;
    for (it = m.begin(); it != m.end(); it++){
    cout << (*it).first << "->" << (*it).second << " ";
}
}
int main (){
    f();
    return 0;
}

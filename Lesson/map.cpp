#include <iostream>
#include <vector>
#include <map>
using namespace std;
void f(){
    map <string, int> m;
    string word;

while(1){
    cin >> word;
    if (word == "end") break;
    m[word] = m[word] + 1; // [] массив емес ол соз
}
map <string, int> :: iterator it;
for (it = m.begin(); it != m.end(); it++){
    cout << (*it).first << "->" << (*it).second << endl;
}
cout << m["game"] << endl;
}
int main(){
    f();
    return 0;
}

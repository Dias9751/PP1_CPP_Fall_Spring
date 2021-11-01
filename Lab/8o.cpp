#include <iostream>
#include <set>
using namespace std;
int main(){
    string str, st;
    cin >> str;
    set <int> s;
    for (int i=0; i<str.length(); i++){
        if (str[i]<97) str[i]= str[i] +32;
    }
    for (int i=0; i<str.length(); i++){
        s.insert(str[i]);
    }
    int x=s.size(), g=0;
    cout << x << endl;
    char a[x];
    for (int i=0; i<x; i++){
        a[i] = 'a';
    }
    set <int> :: iterator it;
    for (it=s.begin(); it != s.end(); it++){
        a[g]=*it;
        g++;
    }
    for (int i=0; i<x; i++){
        cout << a[i] << " ";
    }
    return 0;
}
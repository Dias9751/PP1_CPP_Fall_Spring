#include <iostream>
using namespace std;

void function (string s, int n, int m){
    for (int i=n; i<=m; i++){
        cout << s[i];

    }
}

int main(){
    string s;
    int n,m;
    cin >> s >> n >> m;
    function(s, n, m);
    return 0;
}
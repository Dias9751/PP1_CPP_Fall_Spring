#include <iostream>
#include <map>
using namespace std;

int check (map <string, int> m, string a[], int seven, int n, int y){
    int i=seven-1;
    if (y<m[i]){
        return check (m, a, seven--, n, y);
    }else if (y>m[i]){
        while (y>)

    }
}

int main(){
    string a[7] ={"one", "two", "three", "five", "ten", "twentien", "fivetin"};
    for (int i=0; i<7; i++){
        cout << a[i];
    }
    int x;
    map <string, int> m;
    for (int i=0; i<7; i++){
        cin >> x;
        m.insert(make_pair(a[i], x));
    }
    int n, y;
    for (int i=0; i<n; i++){
        cin >> y;
        cout << check (m, a, 7, n, y);
    }
    return 0;
}
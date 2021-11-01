#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    pair <int, int> p[500];
    int n, x, y;
    cin>> n;
    for (int i=0; i<n; i++){
        cin >> x >> y;
        p[i].first=x+y;
        p[i].second=i+1;
    }
    sort (p, p+n);
    for (int i=0; i<n; i++){
        cout << p[i].second << " ";
    }
    return 0;
}
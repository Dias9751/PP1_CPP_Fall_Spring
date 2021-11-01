#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector <int> v(n);
    for (int i=0; i<v.size(); i++){
        cin >> v[i];
    }
    int l;
    cin >> l;
    sort (v.begin(), v.end());
    for (int i=0; i<l; i++){
        cout << v[i] << " ";
    }

    return 0;
}
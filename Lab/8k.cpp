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
    int k, cnt=0;
    cin >> k;
    sort (v.rbegin(), v.rend());
    for (int i=0; i<k; i++){
        cnt +=v[i];
    }
    cout << cnt;

    return 0;
}
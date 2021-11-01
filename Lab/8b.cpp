#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector <int> v;
    int n, x;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> x;
        v.push_back(x);
    }
    reverse (v.begin(), v.end());
    vector <int> :: iterator it;
    for (it=v.begin(); it!=v.end(); it++)
    cout << *it << " ";
    return 0;
}
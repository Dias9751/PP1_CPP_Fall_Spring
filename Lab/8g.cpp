#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int check (vector<int> v, int l, int cnt){
    for (int i=0; i<v.size(); i++){
        int m = sqrt (v[i]);
        if (v[i]>l && v[i]%2 != 0 && v[i]%3!=0 && v[i]%m !=0) cnt ++;
        if (v[i]>l && v[i] == 2) cnt ++;
        if (v[i]>l && v[i] == 3) cnt ++;
    }
    return cnt;
}

int main(){
    int n, x;
    cin >> n;
    vector <int> v;
    for (int i=0; i<n; i++){
        cin >> x;
        v.push_back(x);
    }
    int l, cnt =0;
    cin >> l;
    cout << check (v, l, cnt);
    return 0;
}
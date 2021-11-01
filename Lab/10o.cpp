#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void f (int j){
    int cnt=0;
    int j1=j;
    while(j1>=1){
        cnt++;
        j1=j1/2;
    }
    int a[cnt];
    for (int i=0; i<cnt; i++){
        a[i]=j%2;
        j=j/2;
    }
    reverse(a, a+cnt);
    for (int i=0; i<cnt; i++){
        cout << a[i];
    }
    cout << endl;
}

int main(){
    int n;
    cin >> n;
    vector <int> v(n);
    for (int i=0; i<n ;i++){
        cin >> v[i];
    }
    for_each(v.begin(), v.end(), f);
    return 0;
}
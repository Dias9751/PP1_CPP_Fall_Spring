#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector <int> v(n);
    for (int i=0; i<n; i++){
        cin >> v[i];
    }
    int cnt=0;
    for (int i=0; i<n; i++){
        if (v[0]==v[i]) cnt ++;
    }
    if (cnt==n) cout << v[0];
    else do{
        for(int i = 0; i < n; ++i){
            cout << v[i] << " ";
        }
        cout << endl;
    }while(next_permutation(v.begin(), v.end()));
    
    return 0;
}
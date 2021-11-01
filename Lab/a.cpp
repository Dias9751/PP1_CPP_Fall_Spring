#include <iostream>
#include <map>
using namespace std;



int main(){
    int n; 
    cin >> n;
    map<pair<int, int>, int> mp;
    
    for(int i = 0; i < n; ++i){
        int u, v; 
        cin >> u >> v;
        if(u > v) swap(u,v);
        // 1 0 -> 0 1
        cout << mp[make_pair(u,v)] << "\n";
        mp[make_pair(u,v)]+=1;
        

    }
    return 0;
}
#include <iostream>
#include <set>
#include <queue>
using namespace std;
int main(){
    multiset <int> s;
    queue <int> q;
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin>> a[i];
        q.push (a[i]);
    }
    int cnt=0;
    
    while (!q.empty()){
        for (int i=0; i<n; i++){
            if (a[i]==q.front()) cnt++;
        }
        if (cnt > 1) s.insert (q.front());
        q.pop();
        cnt = 0;
    }
    cout << s.size();
    return 0;
}
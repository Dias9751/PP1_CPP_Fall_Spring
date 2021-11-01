#include <iostream>
#include <queue>
using namespace std;
int main(){
    int n, x;
    cin >> n;
    queue <int> q;
    for (int i=0; i<n; i++){
        cin >> x;
        q.push(x);
    }
    int y, cnt=0;
    cin >> y;
    while(!q.empty()){
        if (q.front()>=y) cnt ++;
        q.pop();
    }
    cout << cnt;
    return 0;
}
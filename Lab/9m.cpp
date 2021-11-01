#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue<string> q;
    int n, x;
    cin >> n;
    string s;
    for (int i=0; i<n; i++){
        cin >> x;
        if (x==1){
            cin >> s;
            q.push(s);
        }else{q.push("queue is empty");}
    }
    while (!q.empty()){
        cout << q.front() << endl;
        q.pop();
    }
    return 0;
}
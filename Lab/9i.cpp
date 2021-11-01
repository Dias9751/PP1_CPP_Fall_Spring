#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue <string> q;
    int n;
    cin >> n;
    string a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
        q.push(a[i]);
    }
    int j=0, cnt =0;
    while (!q.empty()){
        if (j==0){
            cout << "new user added" << endl;
            q.pop();
        }
        for (int i=0; i<j+1; i++){
            if (a[i]==q.front()){
                cnt++;
            }
        }
        if (cnt==0) cout << "new user added" << endl;
        else cout << "user already exists"<< endl;
        j++;
        cnt =0;
        q.pop();
    }
    return 0;
}
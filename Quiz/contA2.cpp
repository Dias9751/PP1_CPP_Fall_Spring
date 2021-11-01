#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue <int> q;
    string s;
    cin >> s;
    int cnt=0;
    int sum=0;
    for (int i=0; i<s.size(); i++){
        q.push(s[i]);
    }
    while (!q.empty()){
        if(cnt==0 && q.front()>=65 && q.front()<=90){
            sum++;
            cnt++;
        }else{
            if(q.front()==95) cnt =0;
            else if (q.front()<65 || q.front()>90 ) cnt++;
        }
        cout << sum;
        q.pop();
    }

    if (sum>0) cout << "a";
    else cout << "b";
    return 0;
}
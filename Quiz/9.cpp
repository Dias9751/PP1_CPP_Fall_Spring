#include <iostream>
#include <queue>
#include <stack>
using namespace std;
int main(){
    queue <string> q;
    queue <string> q2;
    stack <string> sk;
    stack <string> sk2;
    string s1, s2;
    cin >> s1 >> s2;
    sk.push(s1);
    q.push(s2);
    int cnt=0;
    while (!q.empty() && !sk.empty()){
        if(q.front()==sk.top() && cnt==0){
            sk.pop();
        }else{
            cout << sk.top();
            sk2.push(sk.top());
            sk.pop();
            cnt++;
        }
    }
    
    while (!sk2.empty()){
        cout << sk2.top();
        sk2.pop();
    }
    /*while (!sk2.empty()){
        sk.push(sk2.top());
        sk2.pop();
    }
    while (!sk.empty()){
        cout << sk.top();
        sk.pop();
    }
    cout << s2;*/
    return 0;
}
#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack <int> sk;
    int n, x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        sk.push(x);
    }
    float bignumber = 0;
    while (!sk.empty()){
        if (sk.top()>bignumber) bignumber= sk.top();
        sk.pop();
    }
    cout << bignumber*8/5;
    return 0;
}
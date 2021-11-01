#include <iostream>
#include <map>
#include <stack>
using namespace std;
void check (map <int, int> m, stack <int> sk, int x){
    
    
}
int main(){
    map <int, int> m;
    stack <int> sk;
    int a[7], b[7];
    a[0]=1; a[1]=2; a[2]=5; a[3]=10; a[4]=20; a[5]=50; a[6]=100;
    for (int i=0; i<7; i++){
        cin >> b[i];
        m.insert (a[i], b[i]);
        sk.push(b[i]);
    }
    int n, x;
    cin >> n;
    for (int i=0; i<n; i++){
        cin >> x;
        check (m, sk, x);
    }
    return 0;
}
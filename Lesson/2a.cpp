#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue <int> q;
    int n;
    cin >> n;
    int cnt =0, sum=0, n2, n3, n4;
    if (n<10){
        while (n>3){
            if (n%4==0) cnt++;
            n--;
        }
    }else{
        while (n>10){
            n2=n;
            while (n2>0){
                n3=n2/10;
                n4=n2-n3*10;
                q.push(n4);
                n2=n2/10;
            }
            while (!q.empty()){
                sum += q.front();
                q.pop();
            }
            //cout << sum << endl;
            if (sum%4==0){
                cnt++;
            }
            sum=0;
            n--;
        }
        cnt = cnt +2;
    }
    cout << cnt;
    return 0;
}
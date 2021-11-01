#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++ ){
        cin >> a[i];
    }
    int cnt=0;
    for (int i=0; i<n; i++ ){
        while (a[i]>0){
            if (a[i]%10==0){
                a[i]=a[i]/10;
                cnt++;
            }else{
            if (a[i]%10!=0){
                a[i]=a[i]/10;
            }
            }
        }
    }
    cout << cnt;
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int cnt = 0;
    for (int i=0; i<n; i++){
        if(a[i]==7){
            cnt++;
        }else{
            if (a[i]%10==7){
                while (a[i]>0){
                    a[i]=a[i]/10;
                    if(a[i]==7){
                        cnt++;
                    }else{
                    if (a[i]<7 || a[i]==8 || a[i]==9){
                        break;
                    }
                    }
                }
            }
        }
    }
    cout << cnt;
    return 0;
}
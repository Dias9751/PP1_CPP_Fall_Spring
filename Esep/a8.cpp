#include <iostream>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    int b=0; //  большой число в массиве
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int cnt=0;
    for (int i=0; i<n; i++){
        if (m<a[i]){
            b = a[i];
            cnt++;
        }
    }
    //cout << b << endl;
    if (b==0){
        cout << n;
    }else{
    for (int i=0; i<n; i++){
        if(b==a[i]) cout << i-cnt+1;
        
    }
    }
    return 0;
}
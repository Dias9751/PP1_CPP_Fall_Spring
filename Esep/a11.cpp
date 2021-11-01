#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    cin >>n;
    int a[n][n];
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    int bignumber = -10000;
    int secondbignumber= -10000;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (a[i][j]>bignumber){
                bignumber = a[i][j];
            }
        }
    }
    int cnt=0;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            
            if (a[i][j]>secondbignumber && a[i][j]<bignumber){
                secondbignumber = a[i][j];
            }
        }
    }
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (bignumber==a[i][j]) cnt++;
        }
    }
    if(cnt==n*n){
        cout << '0';
    }else{
        cout << secondbignumber;
    }
    return 0;
}
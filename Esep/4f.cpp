#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n][n];
    int bignumber = -10*10*10*10*10*10*10*10*10;
    for(int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (bignumber < a[i][j]) bignumber = a[i][j];
        }
    }
    int cnt=0;
    for(int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (bignumber == a[i][j]){
                cnt ++;
                if (cnt==1){
                    cout << i+1 << " " << j+1;
                }else break;
                
            }
        }
    }


    return 0;
}
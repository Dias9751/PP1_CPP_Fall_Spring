#include <iostream>
using namespace std;
int main(){
    int x, y;
    cin >> x >> y;
    int a[x][y];
     for (int i=0; i<x; i++){
        for (int j=0; j<y; j++){
            cin >> a[i][j];
        }
    }
     int cnt =0, sum =0;
    for (int i=0; i<x; i++){
        for (int j=0; j<y; j++){
            cnt = cnt+a[i][j];
        }
        if(cnt==0) sum ++;
        cnt=0;
    }
    cout << sum;
    return 0;
}
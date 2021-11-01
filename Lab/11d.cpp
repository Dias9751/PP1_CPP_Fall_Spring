#include <iostream>
using namespace std;
int main(){
    int a, b;
    cin >>  a >> b;
    int c[a][b];
    for (int i=0; i<a; i++){
        for (int j=0; j<b; j++){
            cin >> c[i][j];
        }
    }
    int cnt=0;
    int sum =0;
    for (int i=0; i<a; i++){
        for (int j=0; j<b; j++){
            if (c[i][j]==c[i-1][j-1]){
                cnt++;
                if (c[i][j]==c[i-1][j]) cnt++;
                if (c[i][j]==c[i][j-1]) cnt++;
                if (cnt==3) sum++;
                cnt=0;
                
            }
            if (c[i][j]==c[i-1][j+1]){
                cnt++;
                if (c[i][j]==c[i-1][j]) cnt++;
                if (c[i][j]==c[i][j+1]) cnt++;
                if (cnt==3) sum++;
                cnt=0;
                
            }
            if (c[i][j]==c[i+1][j-1]){
                cnt++;
                if (c[i][j]==c[i+1][j]) cnt++;
                if (c[i][j]==c[i][j-1]) cnt++;
                if (cnt==3) sum++;
                cnt=0;
                
            }
            if (c[i][j]==c[i+1][j+1]){
                cnt++;
                if (c[i][j]==c[i+1][j]) cnt++;
                if (c[i][j]==c[i][j+1]) cnt++;
                if (cnt==3) sum++;
                cnt=0;
                
            }
            
        }
    }
    if (sum==0) cout << "YES";
    else cout << "NO";
    return 0;
}
/*
00 01 02
10 11 12
20 21 22*/
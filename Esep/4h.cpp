#include <iostream>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for(int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin >> a[i][j];
        }
    }
    int n1=n;
    int smallnumber = 10000;
    int sum =0;
    while (n>0){
    for(int i=n-1; i<n; i++){
        for (int j=0; j<m; j++){
            sum = sum+ a[i][j];
        }
        if (smallnumber> sum) smallnumber=sum;
    }
    sum =0;
    n--;
    }
    while (n<n1){
    for(int i=n; i<=n; i++){
        for (int j=0; j<m; j++){
            sum = sum + a[i][j];
        }
    }
    if (smallnumber == sum){
        cout << n+1;
        break;
    }else{
        sum=0;
        n++;
    }
    
    }
    return 0;
}
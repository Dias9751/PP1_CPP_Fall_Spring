#include <iostream>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin >> a[i][j];
        }
    }
    int k=m;
    int smallnumber=10*10*10*10*10;
    int cnt=0;
    int sum =0;
    cout <<"coordinates of min elements:" << endl;
    while (m>0){
    for (int i=0; i<n; i++){
        for (int j=k-m; j<k-m+1; j++){
            if (smallnumber>a[i][j]) smallnumber=a[i][j];
        }
    }
    for (int i=0; i<n; i++){
        for (int j=k-m; j<k-m+1; j++){
            if (sum<1 && smallnumber==a[i][j]){
                cout << i+1 << ";"<< j+1 << endl;
                sum++;
                cnt += smallnumber;

            }
            } 
        }
    m=m-1;
    smallnumber = 10*10*10*10*10;
    sum =0;
    }
    cout << "Their sum:" << endl << cnt;
    return 0;
}
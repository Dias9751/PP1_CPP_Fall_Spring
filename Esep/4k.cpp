#include <iostream>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    int a[n][m];
    int b[n], c[m];
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin >> a[i][j];
        }
    }
        for (int i=0; i<n; i++){
            b[i]= 0;
        for (int j=0; j<m; j++){
            b[i] = b[i] + a[i][j];
        }
        cout << "The sum of row number " << i+1 <<  " is " << b[i] << endl;
        }

        for (int j=0; j<m; ++j){
            c[j]=0;
            for (int i=0; i<n; i++){
                c[j]= c[j]+a[i][j];
        }
        cout << "The sum of column number " << j+1 <<  " is " << c[j] << endl;
        }
    return 0;
}
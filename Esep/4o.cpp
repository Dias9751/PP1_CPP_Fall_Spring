#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n, x;
    cin >> n;
    int a[n][n];
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin >> a[i][j];
        }
    }
    int max=a[0][0];
    int imax=0;
    for (int i=0; i<n; i++){
            if (max<a[i][i]){
                max = a[i][i];
                imax = i;
            }
    }
    cout << "Maximum element is: " << max  <<" with coordinates: " << imax+1 << ";" << imax+1;
    return 0;
}
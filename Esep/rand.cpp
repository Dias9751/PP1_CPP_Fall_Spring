#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
    int n;
    cin >>n;
    int a[n][n];
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            a[i][j]=rand();
        }
    }
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cout << a[i][j] << endl;
        }
    }
    return 0;
}
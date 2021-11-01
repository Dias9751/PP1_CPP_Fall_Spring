#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int m;
    cin >> m;
    int b[m];
    for(int j=0; j<n; j++){
        cin >> b[j];
    }
        if(a[n] + a[n] == b[m]) cout << "YES"<< endl;
        else if (a[n]+a[n] != b[m]) cout << "NO" << endl;
    
    return 0;
}
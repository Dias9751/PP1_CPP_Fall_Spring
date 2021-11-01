#include <iostream>
using namespace std;



int main(){
    int n;
    cin >> n;
    for (int i=0; i<n; i++){
        int d; m; y;
        cin >> d>> '-' >> m >> '-' >> y;
    }
    for (int i=0; i<n; i++){
        sort(y, y+n);
        if (y == sort(y, y+n)){
            sort(m, m+n);
            if (m== sort(m, m+n)){
                sort (d, d+n);
            }
        }
    }
    cout << d << '-' << m << '-' << y;
    for (int i=0; i<n; i++){
        cout << d << '-' << m << '-' << y;
    }
    return 0;
}
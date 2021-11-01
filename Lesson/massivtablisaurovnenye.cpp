#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    /*
    00 01 02
    10 11 12
    20 21 22   */ // 2 массивтын номерлери
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i==0 || j==0) cout << i+j << " ";
            else cout << i*j << " ";
        }
        cout << endl;
    }
     /* // таблица умножение 
     3
     0 1 2
     1 2 3
     2 2 4  */
    return 0;
}
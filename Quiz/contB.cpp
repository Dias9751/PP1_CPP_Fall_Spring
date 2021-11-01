#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int b = n*2, c = 4*n-1;
    char a[b][c];
    for (int i=0; i<b; i++){
        for (int j=0; j<c; j++){
            if (i==b-1 && i!=j ) a[i][j]= '*';
            else if (i==b-1 && i==j ) a[i][j]= ' ';
            else if (i==b/2-1 && j>i && j<c-2-i) a[i][j]='*';
           // else if (i==b/2-1 && j<=i && j>=c-2-i) a[i][j]=' ';
            else if (j>(c-1)/2 && j-(c-1)/2==i) a[i][j]='*';
            else if (i+j==(c-1)/2 ) a[i][j]='*';
            else if (i+j==c-1 && i>n) a[i][j]='*';
            else if (i==j+1 && i>n) a[i][j]= '*';
            else if (i+j!=(c-1)/2 ) a[i][j]=' ';     
        }
    }
    for (int i=0; i<b; i++){
        for (int j=0; j<c; j++){
            cout << a[i][j];
        }
        cout << endl;
    }
    return 0;
}
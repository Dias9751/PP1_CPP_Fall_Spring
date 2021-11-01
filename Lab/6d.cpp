#include <iostream>
using namespace std;

void semilar (int * a, int n, int c){
    int res=0;
    for (int i=0; i<n; i++){
        if (a[i]==c) res++;
    }
    if (res>0) cout << "YES";
    else cout << "NO";
}

void printarray (int array[], int n){
    for (int i=0; i<n; i++){
        cin >> array[i];
    }
}

int main(){
    int n, c;
    cin >> n;
    int a[n];
    printarray (a, n);
    cin >> c;
    semilar (a, n, c);
    return 0;
}
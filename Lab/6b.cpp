#include <iostream>
using namespace std;
void newarray (int a [], int b[], int n){
    for (int i=0; i<n; i++){
        cout << abs(a[i]-b[i]) << " ";
    }
}
void printarray (int somearray [], int n){
    for (int i=0; i<n; i++){
        cin >> somearray[i];
    }

}
int main(){
    int n;
    cin >> n;
    int a[n], b[n];
    
    printarray (a, n);
    printarray (b, n);
    newarray (a, b, n);
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    //int a[n];
    int current;
    int previous =0;
    for (int i=0; i<n; i++){
        cin >> current; //a[i];
        if (previous == current) continue;
        previous = current;
        cout << current << " ";
    }

    
    return 0;
}
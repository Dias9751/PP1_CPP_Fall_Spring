#include <iostream>
using namespace std;

void check (int n){
    if (n==1) cout << "Yes";
    else if (n%2==1) cout << "No";
    else check (n/2);
}

int main(){
    int n;
    cin >> n;
    check (n);
    return 0;
}
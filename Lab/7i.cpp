#include <iostream>
using namespace std;

int sum (int l){
    int n;
    cin >> n;
    if (n==0) return l;
    l += n;
    return sum (l);
}

int main(){
    cout << sum(0);
    return 0;
}
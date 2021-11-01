#include <iostream>
using namespace std;
void check (char n){
    if (n>='a') n=n -32;
    cout << n;
}
int main(){
    char n;
    cin >> n;
    check (n);
    return 0;
}
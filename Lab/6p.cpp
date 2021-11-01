#include <iostream>
using namespace std;
int check (int n){
    if (n<0) n=-n;
    return n;
}
int main (){
    int n;
    cin >> n;
    cout << check (n);
    return 0;
}
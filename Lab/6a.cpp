#include <iostream>
using namespace std;
void function (int a, int b){
    cout << a+b;
}
int main(){
    int a, b;
    cin >> a >> b;
    function (a, b);
    return 0;
}
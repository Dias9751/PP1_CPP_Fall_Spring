#include <iostream>
using namespace std;
int main(){
    int a, b,c, d;
    cin >> a >> b >> c >> d;
    int x=a-c;
    int answer = b+d;
    cout << answer/x;

    return 0;
}
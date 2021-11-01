#include <iostream>
using namespace std;
int main(){
    int a, b, x, x2;
    cin >> a >> b;
    x=a-1;
    while (x>0){
        if (a%x==0){
            x2=x;
            while (b>=2){
                x2 =x2*x2;
                b--;
            }
        }
        cout << x2 << " ";
        x--;
    }
    return 0;
}
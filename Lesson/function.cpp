#include <iostream>
using namespace std;
// y= f(x)=x^2
int f(int x){ // (сигнатура) первая строка
    int y = x*x; // калганы денеси (боди) деп аталады
    return y;
}
int main(){
    int a;
    cin >> a;
    cout << f(a);
    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;
int f(int a, int n){
    if (n==1) return 1;
    return f (a, n-1) * a;
}
int main(){
    int a,n;
    cin >> a >>n;

    cout << f(a, n);
    // or
    /*int f(a){
        if (a == 0) return 0;
        a--;
        cout << a << endl;
        return f(a);
        }
        int main (){
            f(10);
            return 0;
        }
    }*/
    return 0;
}
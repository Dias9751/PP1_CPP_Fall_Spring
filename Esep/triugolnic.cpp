#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a,b,c;
    cin >> a >> b >> c;
    int d = a;
    if (d<b) d=b;
    if (d<c) d=c;
    if (a+b<d || a+c<d || b+c<d){
        cout << "impossible";
    }else{
        if(a==b || b==c || a==c){
            cout << "acute";
        }else{
            if (sqrt(a*a+b*b)==c || sqrt(a*a+c*c)==b || sqrt(c*c+b*b)==a){
                cout << "right";
            }else{
                cout << "obtuse";
            }

        }
    }
    return 0;
}
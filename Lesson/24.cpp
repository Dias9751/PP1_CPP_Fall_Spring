#include <iostream>
#include <cmath>
using namespace std;

int main(){
    float n,k,m; //esep
    cin >>n >>k>>m;
    if (n>k){
        float x = ceil(n/k);
        cout << 2*m*x;
    }else{
        cout << 2*m;
    }

    return 0;
}
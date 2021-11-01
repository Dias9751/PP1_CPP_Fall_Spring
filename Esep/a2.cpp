#include <iostream>
#include <math.h>
using namespace std;
int main(){  // котлеты 
    float n, k;
    cin >> n >> k;
    float a  = n/k;
    if (ceil(a)==1){
        cout << ceil(a)*2;
    }else{
    a= a*2;
    cout << ceil(a);
    }
    return 0;
}
#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin>> n;
    int sum = (n*n+n)/2;
    int a[sum];
    for (int i=0; i<sum; i++){
        a[i]=0;
    }
    int offset=0;
    for(int step = 1; step <=n; ++step){
        fill(a + offset, a + offset + step, step);
        offset += step;
    }
    for (int i=0; i<sum; i++){
        cout << a[i] << " ";
    }
    return 0;
}
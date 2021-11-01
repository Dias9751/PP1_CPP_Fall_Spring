#include <iostream>
#include <math.h>
using namespace std;
int main(){
    int a, b, c;
    cin >> a >> b >> c;
    int x = a-b;
    int cnt =0;
    if(x%(b-c)==0){
        cnt = x/(b-c)+1;
    }else{
        cnt = x/(b-c)+2;
    }
    cout << cnt;
    return 0;
}
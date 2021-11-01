#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int b=0;  // большой нобор билетов
    int c=0;   // средний размер билетов 
    while (n>60){
        n=n-60;
        b++;
    }
    if (n>31){
        b=b+1;
        cout << '0' << '0' << b;
    }else{
    while (n>10){
        n=n-10;
        c++;
    }
    if (n>8){
        c=c+1;
        cout << '0' << c << b;
    }else{
        cout << n << c << b;
    }
    }
    return 0;
}
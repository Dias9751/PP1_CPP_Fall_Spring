#include <iostream>
using namespace std;
int main(){
    int a;
    cin >> a;
    int minute;
    if (a%2==1){
        minute=a/2*20+a*45;
    }else{
        if(a==2){
            minute = 95;
        }else{
            minute= a/2*20+a*45+5;
        }
    }
    
    int clock=9;
    while (minute >= 60){
        minute = minute -60;
        clock++;
    }
    cout << clock << " " << minute;
    return 0;
}
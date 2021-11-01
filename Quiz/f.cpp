#include <iostream>
using namespace std;
int main(){
    int n;
    cin >>n;
    int lastdigit = n%10;
    while (n>10){
        n/=10;
    }
    cout << lastdigit + n;
   
    return 0;
}
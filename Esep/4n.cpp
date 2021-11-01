#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n, x;
    cin >> n;
    //int isPrime=2;
    /*for (int i=2; i<n; i++){
        isPrime = i;
    }*/
    for (int i=2; i<n; i++){
        x= sqrt(i);
        if (i==2 || i== 3) cout << i << " is prime" << endl;
        else if (i%2!=0 && i%3!=0 && i%x!=0){
            cout << i << " is prime" << endl;
        }
    }
    return 0;
}
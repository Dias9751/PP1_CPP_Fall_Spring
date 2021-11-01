#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    while (n>99){
        n = n/10; // 526421
    }
    n = n%10;
    if (n==0) cout << "None";
    else if (n%2==0 && n%3==0) cout << "Best";
    else if (n%3==0) cout << "Very good";
    else if(n%2==0) cout << "Good";
    else cout<< "None";
    return 0;
}
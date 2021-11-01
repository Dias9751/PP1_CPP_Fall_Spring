#include <iostream>
using namespace std;
/*void check (int n, int m, double percent){
    percent = n/100;
    cout << percent;
}*/
int main (){
    double n, m;
    cin >> n>> m;
    double percent= m/n*100;
    cout << percent;
    //cout <<printf("%.2f", percent);
    //check (n, m, percent);
    return 0;
}
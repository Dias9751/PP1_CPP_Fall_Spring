#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

void kvadrat (int  n, int c){
    int nc= n*n + c*c;
    double l = sqrt(nc);
    cout  << setprecision(4) << l;
    /*cout << fixed;
    cout  << setprecision(4) << l << "\n";*/
}

int main(){
    int n, c;
    cin >> n >> c;

    kvadrat (n, c);
    return 0;
}
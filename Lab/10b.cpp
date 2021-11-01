#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;
int x=0;
long long g(){
    long long y=pow(x,x);
    x++;
    return  y;
}

int main(){
    int n;
    cin >> n;
    vector <int> v(n+1);
    generate (v.begin(), v.end(), g);
    for (int i=0; i<v.size(); i++){
        cout << v[i] << " ";
    }
    return 0;
}

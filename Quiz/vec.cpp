#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n, x, y;
    cin >> n;
    vector <int> v1;
    vector <int> v2;
    for(int i=0; i<n; i++){
        for (int j=0; j<n; j++){
        cin >> x;
        v1.push_back(x);
        }
        v2.push_back(v1);
    }
    for(int i=0; i<n; i++){
        cout << v2[i] << endl;
    }
    return 0;
}
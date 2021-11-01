#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector <int> v(n);
    for (int i=0; i<v.size(); i++){
        cin >> v[i];
    }
    int l, cnt=0;
    cin >> l;
    for (int i=0; i<v.size(); i++){
        if (v[i]==l) cnt++;
    }
    if (cnt==0) cout << "No";
    else cout << "Yes";

    return 0;
}
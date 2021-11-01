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
    int l, m;
    cin >> l >> m;
    v.erase (v.begin()+l, v.begin()+m+1);
    vector <int> :: iterator it;
    for (it=v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }

    return 0;
}
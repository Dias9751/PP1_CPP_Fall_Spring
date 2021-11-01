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
    int x= v.size();
    v.push_back(m);
    for (int i=0; i<v.size(); i++){
        while (x>l){
        swap (v[l], v[x]);
        l++;
        }
    }
    vector <int> :: iterator it;
    for (it=v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }

    return 0;
}
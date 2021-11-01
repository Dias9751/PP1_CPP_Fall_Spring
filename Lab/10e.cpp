#include <iostream>
#include <algorithm>
#include <map>
using namespace std;
int main(){
    map <string, int> m;
    int n, cnt =0;
    cin >> n;
    int x, b;
    string a;
    for (int i=0; i<n; i++){
        cin >> x;
        for (int j=0; j<x; j++){
            cin >> a >> b;
            cnt += b;
            m[a] += b;
        }
    }
    double  it2;
    double cnt2 = cnt;
    double answer;
    map <string, int> :: iterator it;
    for (it=m.begin(); it!=m.end(); it++){
        it2 = (*it).second*100;
        answer = it2/cnt;
        cout << (*it).first << " " << answer << endl;
    }
    return 0;
}
#include <iostream>
#include <map>
using namespace std;
int main(){
    map <string, int> m;
    int n, x, cnt =0;
    cin >> n;
    string s;
    for (int i=0; i<n; i++){
        cin >> s >> x;
        cnt += x;
        m[s] +=x;
    }
    map <string, int> :: iterator it;
    for (it=m.begin(); it!= m.end(); it++){
        cout << (*it).first << " " << (*it).second/static_cast<float>(cnt)*100 << endl;
    }
    
    return 0;
}
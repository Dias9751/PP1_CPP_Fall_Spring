#include <iostream>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s1, s2;
    map <string, string> map;
    for (int i=0; i<n; i++){
        cin >> s1 >> s2;
        map[s1]=s2;
    }
    string s3, s4;
    int m;
    cin >> m;
    for(int i=0; i<m; i++){
        cin >> s3 >> s4;
        for (int i=0; i<n; i++)
        }
        return 0;
    }












    /*int n;
    cin >> n;
    string s1, s2;
    pair <string, string> p[n]]
    for (int i=0; i<n; i++){
        cin >> s1 >> s2;
        p[i].first=s1;
        p[i].second=s2;
    }
    int m;
    cin >> m;
    string s3, s4;
    map <string, string> map;
    for (int i=0; i<m; i++){
        cin >> s3 >> s4;
        map.insert (make_pair(s3, s4));
    }
    check (map, p, n, 0);
   // map <string, string> :: iterator it;
    /*for (it=map.begin(); it!=map.end(); it++){
        if ((*it).first==a[l][0] && (*it).second==a[l][1]) cout << "correct password";
        else if ((*it).first==a[l][0] && (*it).second!=a[l][1]) cout << "error password";
        else if ((*it).first!=a[l][0] && (*it).second==a[l][1]) cout << " login error";*/
    return 0;
}

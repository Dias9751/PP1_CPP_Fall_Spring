#include <iostream>
#include <map>
using namespace std;
int main(){
    map <int, pair<string, string> > m;
    int n, x; 
    cin >>n;
    string s1, s2;
    string point;
    int points;
    float cnt=0;
    int sum=0;
    for (int i=0; i<n; i++){
        cin >> s1 >> s2 >> x;
        for (int j=0; j<x; j++){
            cin >> point >> points;
            if (point=="A+") cnt= 4*points + cnt;
            if (point=="A") cnt= 3.75*points + cnt;
            if (point=="B+") cnt= 3.5*points + cnt;
            if (point=="B") cnt= 3*points + cnt;
            if (point=="C+") cnt= 2.5*points + cnt;
            if (point=="C") cnt= 2*points + cnt;
            if (point=="D+") cnt= 1.5*points + cnt;
            if (point=="D") cnt= 1*points + cnt;
            if (point=="F") cnt= 0*points + cnt;
            sum += points;
        }
        float output = cnt/sum;
        m.insert(make_pair(output, make_pair(s1, s2)));
        cnt=0;
        sum=0;
    }
    map <int, pair<string, string> > :: iterator it;
    for (it = m.begin(); it!=m.end(); it++){
        cout << (*it).first << " " << (*it).second<< endl;
    }
    return 0;
}
#include <iostream>
#include <map>
using namespace std;
int main(){
    multimap <int, int> mm;

    int n;
    cin >> n;
    int a[n][2];
    for (int i=0; i<n; i++){
        for (int j=0; j<2; j++){
            cin >> a[i][j];
        }
        mm.insert (make_pair (a[i][0], a[i][1]));
    }

    map <int, int> :: iterator it;
    for (it=mm.begin(); it != mm.end(); it++){
        cout << (*it).first << " " << (*it).second << endl;
    }
    return 0;
}
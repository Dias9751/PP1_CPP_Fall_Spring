#include <iostream>
#include <set>
using namespace std;
int main(){
    set <string> se;
    int a, b;
    cin >> a;
    string c[a];
    for(int i=0; i<a;i++){
        cin >> c[i];
    }
    cin >> b;
    string d[b][2];
    for (int i=0; i<b; i++){
        for (int j=0; j<2; j++){
            cin >> d[i][j];
        }
    }
    string s, t;
    cin >> s;
    cout << "\n \n \n";
    for (int i=0; i<b; i++){
        for (int j=0; j<2; j++){
            if (s==d[i][j] && j==0){
                t = d[i][1];
            }else{
                if (s==d[i][j] && j==1){
                    t= d[i][0];
                }
            }
            for (int k=0; k<a; k++){
                if (t==c[k]) se.insert(t);
            }
        }
    }
    cout << se.size() << endl;
    set <string> :: iterator it;
    for (it=se.begin(); it!=se.end(); it++){
        cout << *it << " ";
    }
    return 0;
}
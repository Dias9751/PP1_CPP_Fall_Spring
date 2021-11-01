#include <iostream>
#include <algorithm>
#include <cmath>
#include <set>
using namespace std;
int main(){
    multiset <int> se1;
    multiset <int> se2;
    int n, a, b, a2, a3, b2, b3, general;
    cin >> n;
    int lengthofa;
    int lengthofb;
    int powerofa, powerofb;
    int allA=0, allB=0;
    for (int i=0; i<n; i++){
        cin >> a>> b;
        a2=a;
        while(a2>10){
            a2=a/10;
            a3=a-a2*10;
            se1.insert(a3);
        }
        b2=b;
        while(b2>10){
            b2=b/10;
            b3=b-b2*10;
            se2.insert(b3);
        }

        lengthofa = se1.size();
        lengthofb = se2.size();
        while (lengthofa !=0){
        powerofa *=10;
        lengthofa--;
    }
        while (lengthofb !=0){
        powerofb *=10;
        lengthofb--;
    }


        a2=a;
        while(a2>10){
            a2=a/10;
            a3=a-a2*10;
            allA=a3*powerofa + allA;
            powerofa /=10;
        }
        b2=b;
        while(b2>10){
            b2=b/10;
            b3=b-b2*10;
            allB=b3*powerofb + allB;
            powerofb /=10;
        }
        general = allA-allB;
        cout << general << endl;
    }
    return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
int main() {
    vector<char>a;
    set<char>b;
    string h;
    cin >>h;
    bool w[20000] ={0};
    for(int i =0;  i < h.size(); i++) {
        char x = h[i];
        if(w[x] == 0) {
            a.push_back(x);
            w[x]++;
        }
    }
    for (int i =0;  i < a.size(); i++) {
        cout << a[i];
    }
    return 0;
}
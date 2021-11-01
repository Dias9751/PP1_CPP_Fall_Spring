#include <iostream>
#include <set>
using namespace std;
int main(){
    set <int> st;
    string l;
    cin >> l;
    for (int i=0; i<l.length(); i++){
        st.insert(l[i]);
    }
    int x=st.size();
    for (int i=0; i<l.size(); i++){
        while(x>=0){
            if(int(l[i])==st[x] ) cout << s[i];
            
        }

    }
    
    return 0;
}
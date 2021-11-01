#include <iostream>
#include <algorithm>
#include <set>
using namespace std;
int main(){
    multiset <int> st;
    int n, x;
    cin >> n;
    string a[n];
    for (int i=0; i<n; i++){
        cin >> a[i] >> x;
        st.insert(x);
    }
    sort (a, a+n);
    int i=0;
    set <int> :: iterator it;
    for (it=st.begin(); it!=st.end(); it++){
        cout << a[i] << " "<< *it << endl;
        i++;
    }
    
    return 0;
}
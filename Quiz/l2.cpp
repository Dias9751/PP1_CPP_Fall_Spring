#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main(){
    int n;
    cin>>n;
    set<char> st, result;
    for (int i=0; i<n; i++){
        string s;
        cin>>s;
        vector<char>  ans;
        if (st.empty()){
            for (int i=0; i<s.size(); i++){
                st.insert(s[i]);
            }
        }else{
            for (int i=0; i<s.size(); i++){
                if (st.find(s[i])!=st.end()){
                    ans.push_back(s[i]);
                }
            }  
            st.clear();
            for (int i=0; i<ans.size(); i++){
                st.insert(ans[i]);
            }
        }        
    }
    set<char>::iterator it;
    for (it = st.begin(); it != st.end(); it++){
        cout<<*it<<' ';
    }
}
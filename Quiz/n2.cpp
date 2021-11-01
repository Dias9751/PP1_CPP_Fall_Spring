#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int y=0, x=s.size();
    int sum=0, cnt = 0, different=0;
     while(y<x){
        for (int i=0; i<s.size(); i++){
            if(s[y]==s[i])
            cnt++;
        }
        if (cnt==1) sum=sum;
        else if(cnt%2==0) sum++;
        else if((cnt-1)%2==0){
            sum++;
            different++;
        }
        cnt=0;
        y++;
    }
    if (x%2==0) {
        if (different !=0){
            if (sum==x) cout << "ZA WARUDO TOKI WO TOMARE";
            else cout << "JOJO";
        }else{
        if (sum==x) cout << "ZA WARUDO TOKI WO TOMARE";
        else cout << "JOJO";
        }
    }else{
        if (different !=0){
            if (sum==x) cout << "ZA WARUDO TOKI WO TOMARE";
            else cout << "JOJO";
        }else{
        if (sum+1==x) cout << "ZA WARUDO TOKI WO TOMARE";
        else cout << "JOJO";
        }

    }
    return 0;
}
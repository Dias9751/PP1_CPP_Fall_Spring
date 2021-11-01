#include <iostream>
#include <string>
using namespace std;


int main(){
    int n, x, y;
    cin >> n >> x >>y;
    string s;
    cin >> s;
    int cnt =0;
    int sum = 0;
    for(int i=0; i<s.size(); i++){
        char a[i];
        if((a[i]>= 'A') && (a[i]<='Z')){
            cnt ++;
            } 
            cout << cnt<< " ";
        }

        cout << cnt<< " ";
     
    /*for(int j=0; j<s.size(); j++){
        char a[j];
        if((a[j]>= 'a') && (a[j]<='z')){
            sum ++;
            } 
            
        }
         cout << sum<< " ";
    

    if (cnt == n || sum == n) cout << '0';
    else if (cnt*x > sum*y) cout << sum*y;
    else if (cnt*x < sum*y) cout << cnt*x;  */
    return 0;
}
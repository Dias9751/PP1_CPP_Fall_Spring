#include <iostream>

using namespace std;
int main(){
    string s;
    cin >> s;
    int digits[10];
    for (int i=0; i<10; i++){
        digits[i]=0;
    }
    for (int i=0; i < s.length(); i++){
        int x = int(s[i]);
        cout << s[i]  << " " << x << endl;
    }

    return 0;
}
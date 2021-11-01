#include <iostream>
using namespace std;

string polindrome (string s, int i, int j, int l){
    if (i>j) return "Yes";

    if (s[i]!=s[j-1]) return "No";
    
    return polindrome (s, i+1, j-1, l);
}

int main(){
    string s;
    cin >> s;
    int big = s.length();
    int l=big;
    cout << polindrome (s, 0, big, l);
    return 0;
}
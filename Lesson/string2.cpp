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
        int digit_value = int(s[i])-48;
        digits[digit_value]++;
    }
    for (int i=0; i < 10; i++){
        cout << i << " " << digits[i] << "\n";
    }

    return 0;
}
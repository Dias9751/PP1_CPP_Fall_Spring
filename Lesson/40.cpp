#include <iostream>
using namespace std;
int main(){
    stringstream ss;
    int cnt =0;
    while(cin >> str){
        ss << str << " ";
        cnt ++;
    }
    cout << cnt << endl;
    for (int i =0; i < cnt; i++){
        ss >> str;
        cout << str << " ";
    }
    

    return 0;
}
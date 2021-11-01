#include <iostream>
using namespace std;
int main(){
    string text; 
    string pattern;
    cin >> text >> pattern; // бир заттын баска затта неше рет бар екенин кору ушин
    int cnt =0; // счетчик 
    size_t pos =0; // бул  сактайды сохраняет 
    for(int i=0; i < text.size(); i++){
        pos = text.find(pattern, pos);
        if (pos != string::npos){
            cnt++;
            pos ++;

        }else{
            break;
        }
    }
    cout << cnt << endl;
    return 0;
}
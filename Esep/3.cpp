#include <iostream>
using namespace std;
int main(){
    int  ss;
    cin >> ss;
    int mm = ss/60;
    int hh = mm/60;
    ss = ss - (mm*60);
    mm = mm - (60*hh);
    for (int i =0; i < mm; i++){
        for (int j=0; j<hh; j++){
    if (h > 23){
        h = h- 24;
    }
    }
    }
    cout << h << " "<< n;
    

    return 0;
}
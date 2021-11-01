#include <iostream>
using namespace std;
int main(){
    int  n;
    cin >> n;
    int h = n/60;
    n = n - (h *60);
    for (int i =0; i < h; i++){
    if (h > 23){
        h = h- 24;
    }
    }
    cout << h << " "<< n;
    

    return 0;
}
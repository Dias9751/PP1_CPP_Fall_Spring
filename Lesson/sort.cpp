#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    /* int a[] = {1, 21, 13, 43, 555, 6}; баскаша қолдану тасили
    int n = sizeof(a) / sizeof(int);

    sort(a, a + n);

    for(int i = n - 1; i >= 0; --i){
        cout << a[i] << " ";
    } */

    int a[] = {1, 21, 13, 43, 555, 6};
    int n = sizeof(a) / sizeof(int);

    sort(a, a + n);

    reverse(a, a + n);

    for(int i = 0; i < n; ++i){
        cout << a[i] << " ";
    }
    /*bool f(int a, int b){  // баска тури шыгарудын
    if(a > b) return  true;
    return  false;
}

bool f2(int a, int b){
    if(a < b) return  true;
    return  false;
}


int main() {

    int a[] = {1, 21, 13, 43, 555, 6};
    int n = sizeof(a) / sizeof(int);

    sort(a, a + n, f);

    for(int i = 0; i < n; ++i){
        cout << a[i] << " ";
    } */

    return 0;
}
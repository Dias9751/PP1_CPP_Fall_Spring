#include <iostream>
using namespace std;
void readarray( int * a, int n ){ // * одномерный массив деген соз
for (int i = 0; i < n; i ++){
cin >> a [i];
}
}
void printarray (int * a, int n){ // жакшанын ишинде биринши массив тури, екинши канша шт типа а[n]
for (int i = 0; i <n; i++){
    cout << a [i];
}
}
int main(){
    int n;
    cin >> n;
    int a [n];
    readarray(a, n);
    printarray (a, n);
    return 0;
}
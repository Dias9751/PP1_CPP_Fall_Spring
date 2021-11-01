#include <iostream>
using namespace std;
bool oneelemenofamassiv(int pos, int * a, int n){
    bool result = false;
    for(int i = pos - 1; i >= 0; --i){
        if(a[i] == a[pos]){
            result = true;
            break;
        }
    }
    return result;
}

int elementofarrayb(int val, int * someArray, int n){
    int result = 0;
    for(int i = 0; i < n; ++i){
        if(someArray[i] == val){
            result++;
        }
    }
    return result;
}
int semilararray (int a[], int b[], int n){
    int result =0;
    for (int i=0; i<n; i++){
        if (!oneelemenofamassiv(i, a, n)){
            result += elementofarrayb(a[i], b, n);
        }
    }
    return result;
}

void print(int somearray [], int n){
    for (int i=0; i<n; i++){
        cin >> somearray[i];
    }
}
int main(){
    int n;
    cin >> n;
    int a[n], b[n];

    print(a, n);
    print (b, n);

    cout << semilararray (a, b, n);
    return 0;
}
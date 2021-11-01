#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin >>n;
    int a[n];
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    int s=10*10*10*10*10;
    int b=0;
    for (int i=0; i<n; i++){
        if(s>a[i]) s=a[i];
        if (b<a[i]) b=a[i];
       
    }
    for (int i=0; i<n; i++){

        if (a[i]==b) a[i]=s;
        cout << a[i] << " ";
    }
    return 0;

}
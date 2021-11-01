#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
/*
f(int c[l]){
    vector <int> v;
    for (int i=0; i<l; i++){
        v.push_pack(i);
    }
    vector<int> :: iterator it;
    for(it = v.begin(); it != v.end(); ++it){
        (*it) += 100;
    }

    for(it = v.begin(); it != v.end(); ++it){
        cout << *it << " ";
    }
}
*/
int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    int m;
    cin >>m;
    int b[m];
    for(int j=0; j<m; j++){
        cin >> b[j];
    }
    size_t l= n+m;
    size_t c[l];
    for (size_t k=0; k<l; k++){
        if(k<n){
            c[k]=a[k];
        }else{
            c[k]=b[k-n];
        }
    }
    sort(c, c+l);
    for (size_t k=0; k<l; k++){
        cout << c[k]<< " ";
    }
    // f(c[l]);
    /*sort(с, с+l);
    for (size_t k=0; k<l; k++){
        cout << c[l] << " ";
    }*/
    /*int n;
    cin >> n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>> i;
    }
    int m;
    cin >>m;
    int b[m];
    for(int j=0; j<m; j++){
        cin >> j;
    }
    int l = n+m;
    int c[l];
    for(int i=0; i<n; i++){
        c[i] = a[i];
    }
    for (int j=0; j<l; j++){
        c[j] = b[j-m];
        sort(j, j+l);
    }
    for(int j=0; j<l; j++){
        cout << c[l];
    }
    */
    return 0;
}
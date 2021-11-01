#include <iostream>
using namespace std;
 
/*int binary (int n){
    if (n=1)
    cout << n%2;
    return binary (n/2);
}
*/
void binary(int n){
    if(n == 0) return; // осы жерде ретарн реверстын орнында
    binary(n/2);
    cout<<n%2;
}
int main(){
    int n;
    cin >> n;
    binary (n);
    return 0;
}
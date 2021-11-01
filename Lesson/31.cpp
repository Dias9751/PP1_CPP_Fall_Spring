#include <iostream>
using namespace std;
int main(){
    /* int n;
    cin >> n;
    cout << char (n); // саннан арипти табу */
   int n;
   cin >> n;
   char a[n];
   for (int i =0; i<n; i++){
        a[i]= char (i + 'A'); // A деген ол символ чар деген соз ковычки 
   }

    for (int i =0; i<n; i++){
        cout << a[i] << " ";
   }
    return 0;
}
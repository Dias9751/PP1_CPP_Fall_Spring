#include <iostream>
using namespace std;
string f(string a, string b){
    return a + ":" + b;
}
int main(){
    string a, b;
    cin >> a >> b;
    string x= f(a,b);
    cout << x << endl;
    /*cin >> a >> b;
    cout << f(a,b);*/

    /*#include <iostream>
using namespace std;
void f(string a, string b){
    cout << a << ":" << b;
}
int main(){
    string a, b;
    cin >> a >> b;
    f(a,b); */
    
    return 0;
}
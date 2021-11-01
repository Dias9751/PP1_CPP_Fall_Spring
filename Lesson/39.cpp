#include <iostream>
#include <string>
#include <sstream> // stringstream буны буфер обмена сиякты колданамыз
using namespace std;
int main(){
    stringstream ss; // ss ол буфер обменнын аты мысалы
    cout << 5 <<endl;
    ss << 5 << endl;
    int x;
    ss >> x;
    cout << x *x << endl;
    

    return 0;
}
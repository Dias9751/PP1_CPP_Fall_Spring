#include <iostream>
using namespace std;
int main(){ // копи бир катарга жазып береди
    string str = "test";
    int n = str.size();
    char c[n]; // буфер обмена
    str.copy(c, n, 0); // с деген бо аты ал эн деген саны массивтин, 0 деген номери массивтин
    // c[n] = "\0" егер сонында артурли садар шыгып кетсе
    cout << c << endl;
    return 0;
}
/*или осыны колданса болады
string str = "test"
cout << str.c_str() << endl;*/ // осы да массив символов шыгарады
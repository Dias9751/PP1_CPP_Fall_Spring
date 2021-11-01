#include <iostream>
using namespace std;
int main(){
    freopen ("input.txt", "r", stdin); //фриопен ашу ушин р деген ридинг оку ал стдин типа стандартты тури деген сиякты 
    string str; // str ол строка или массив дегенди билдиреди
    /* string str = "AHSKD"; */ // егер строканын каншага или неге тен екенин билсен 
    getline (cin, str);   //гетлайн ол син сиякты бирак толык окиды, син оку ушин коп и рет енгизу керек
   cout << str << endl;
    return 0;
}
/*str = "abcd"
str = str + "efg"*/ // осы кезде бир бирине косып береди abcdefg деген сиякты
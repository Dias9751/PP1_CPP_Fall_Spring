#include <iostream>
using namespace std;
int main(){

    int a[] = {1,2,3};
    cout << a << endl; // address massive
    cout << *a << endl; // znachenye massiva
    cout << *(a+2) << "\n"; // znachenye cherez 2 simvola 
    // сонда бізге 3 ті шығарады
    // * eto pointer (значение)
    // & amperson (адрес) referens
    // * мен & бір бірін жояды
    int n = 5;
    cout << &n << endl;
    cout << *&n << endl; // eto kak cout << n;

    return 0;
}
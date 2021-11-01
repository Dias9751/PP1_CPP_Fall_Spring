#include <iostream>
using namespace std;
int main(int n, char ** a){ // ** ол 2массив main жумысы передевать
    cout << n; // егер .\a.exe деп жиберсек бизге 1 ди береди егер ".\a.exe *" *=кез келген соз, сонда .\a.exe + соз бен косындысынын санын береди
    for (int i; i<n; i++){
        cout << a[i] <<endl;
    }
    return 0;

}
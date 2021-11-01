#include <iostream>
#include <set>
using namespace std;
void f(){
    set<int> s;
    s.insert (-1);
    s.insert (1);
    s.insert (10);
    s.insert (9);
    s.insert (-8);
    s.insert (1);
    s.insert (-10);
    s.insert (10);
    s.insert (7);
    cout << s.size();
    cout << *s.begin() << " " << *s.rbegin();   // * соддержимое, r реверс керсинше демек аягын тауып береди
}
int main(){
    f();
    return 0;
}
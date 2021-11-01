#include <iostream>
#include <map>
using namespace std;

int main(){
    multimap<string, int> mm;
    mm.insert(make_pair("banana", 51));
    mm.insert(make_pair("apple", 145));
    mm.insert(make_pair("apple", 35));
    mm.insert(make_pair("apple", 85));
    mm.insert(make_pair("quiz", 32));
    mm.insert(make_pair("apple", 584));
    mm.insert(make_pair("apple", 33));
    mm.insert(make_pair("apple", 21));

    multimap<string, int> :: iterator it;
    for (it = mm.begin(); it != mm.end(); it++){
        cout << (*it).first << " " << (*it).second << endl; 
    }
    return 0;
}
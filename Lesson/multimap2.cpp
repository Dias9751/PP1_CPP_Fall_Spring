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

    int x;
    cin >> x;
    pair<multimap<string, int> :: iterator, multimap<string, int> :: iterator> res = equal_range(x)

    multimap<string, int> :: iterator it;
    int sum = 0; 
    for (it = res.first; it != res.second; it++){
        sum += (*it).second;
    }
    cout << sum << endl;
    return 0;
}
#include <iostream>
#include <set>
using namespace std;
   /* typedef multiset<int>> :: iterator; */
int main(){
    multiset<int> ms;
    ms.insert (1);
    ms.insert (9);
    ms.insert (1);
    ms.insert (7);
    ms.insert (5);
    ms.insert (14);
    ms.insert (9);
    ms.insert (12);
    
    int x;
    cin >> x;
    pair<multiset<int> :: iterator, multiset<int> :: iterator> res = ms.equal_range(x);
    multiset<int> :: iterator it;
    /* pair<ms_it, ms_it> res = ms.equal_range(x);
    ms_it it; */
    for (it = res.first; it != res.second; it++){
        cout << *it << " ";
    }

    return 0;
}
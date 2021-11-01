#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    string s;
    cin >> s;
    for (int i=0; i< s.size(); i++){
        int a[i];
        cout << sort(a, a+ s.size());
    }
    cout << "The anagram variants for string cat are:";
    /*do{
        for(int i = 0; i < s.size(); ++i){
            int a[i];
            cout << a[i] << " ";
        }
        cout << endl;
    }while(next_permutation( a, a + s.size()));
*/

    return 0;
}
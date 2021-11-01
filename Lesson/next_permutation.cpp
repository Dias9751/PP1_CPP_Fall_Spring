#include <iostream>
#include <algorithm>

using namespace std;

int main() {


    int a[] = {1, 2, 3, 4};
    int n = sizeof(a) / sizeof(int);

    do{
        for(int i = 0; i < n; ++i){
            cout << a[i] << " ";
        }
        cout << endl;
    }while(next_permutation(a, a + n));
    /* string a[] = {"A", "B", "C", "D"};  // мынау символическии тури

    int n = 4;

    do{
        for(int i = 0; i < n; ++i){
            cout << a[i] << " ";
        }
        cout << endl;
    }while(next_permutation(a, a + n));
 */

    return 0;
}
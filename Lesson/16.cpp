#include <iostream>

using namespace std;

int main(){
    int a[]={1,2,3,4,5,6,7,8,9,10};
    for( int i=0; i<10 ;i=i+1){
        //  for (int i=n-1; i>=0; --i){ // кері массивка
    cout << a[i] <<" ";
    }
    /* i = i +1 керсинше i = i -1 
    мысалы 1 2 3 жане  3 2 1 */
    return 0;
}
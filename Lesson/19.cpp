#include <iostream>

using namespace std;

int main(){
    int i =1;
    int x = ++i;  // магынасын тусину ушин 2 шыгады 1+1
    cout << x <<" ";
    int j = 1;
    int y = j++; // 1 шыгады 1+0
    cout << y;
    return 0;
}
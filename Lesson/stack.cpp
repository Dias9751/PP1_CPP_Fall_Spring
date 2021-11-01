#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> s;
    s.push (9);
    s.push (90);
    s.push (8);
    s.push (12);
    s.push (45);
    s.push (95);
    s.push (73);
    while (s.size()>0){
        /*while(!s.empty)*/ // осылай жазса да болады магынасы очередь бос емес кезде мынаны орында
    cout << s.top() << endl;
    s.pop(); // pop жазбаса басындагы санды токтамай шыгара береди
    }
    return 0;
}
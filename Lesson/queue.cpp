#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue <int> q;
    q.push (9);
    q.push (90);
    q.push (8);
    q.push (12);
    q.push (45);
    q.push (95);
    q.push (73);
    while (q.size()>0){
        /*while(!q.empty)*/ // осылай жазса да болады магынасы очередь бос емес кезде мынаны орында
    cout << q.front() << endl;
    q.pop(); // pop жазбаса басындагы санды токтамай шыгара береди
    }
    return 0;
    
}
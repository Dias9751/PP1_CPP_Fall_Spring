#include <iostream>
#include <climits>
using namespace std;
int main(){ //есеп
     int n,m;
    cin >> n >> m;
    int a [n][m];
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin >> a [i][j];
        }
    }
    int mx= INT_MIN; // мх деген мах балл басында ешкимде балл жок сондыктан осы кодды жаздык инт деген
    
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            if(mx < a[i][j]){
            mx= a[i][j];
            }
        }
    }
    
    bool Winner [n];
    for (int i=0; i<n; i++){
        Winner [i]= false;
        for (int j=0; j<m; j++){
            if(mx == a[i][j]){
                Winner [i] = true;
           
            }
        }
    }
    int cnt =0;
    for (int i=0; i<n; i++){
        if (Winner [i]){
            cnt = cnt +1;
        
        }
    } 
    for (int i=0; i<n; i++){
        if (Winner [i]){
            cout << i << " ";
        }
    } 
    cout << cnt << endl;

    /* int cnt =0; // типа счетчик ким коп балл алды басында ешким алган жок
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            if(mx == a[i][j]){
            cnt = cnt +1;
            }
        }
    } **/ // бул дурыс емес бирак адам санын косады ким коп алды егер бирнеше болса

    return 0;
}
  
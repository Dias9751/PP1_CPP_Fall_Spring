#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    string student [n][6];
    for (int i=0, i<n; i++){
        for (int j=0; j<6; j++){
            cin >> student [i][j];
        }
    }
    int cnt1=0, cnt2=0, cnt3=0, cnt4=0; 
    for (int i=0, i<n; i++){
        for (int j=0; j<6; j++){
            if (student[i][2]==48) cnt1++;
            if (student[i][3]==48) cnt2++;
            if (student[i][4]==48) cnt3++;
            if (student[i][5]==48) cnt4++;
        }
    }
    for (int i=0, i<n; i++){
        for (int j=0; j<6; j++){
            if (cnt1>n/2) student [i][2] +=5;
            if (cnt2>n/2) student [i][3] +=5;
            if (cnt3>n/2) student [i][4] +=5;
            if (cnt4>n/2) student [i][5] +=5;
        }
    }
     for (int i=0, i<n; i++){
        for (int j=0; j<6; j++){
            cout << student[i][j] << " ";
            
        }
        cout << endl;
     }
    return 0;
}
 #include <iostream>
using namespace std;
int main(){
    string str = "testtesttest"; // бул табады брак канша екенин емес кажерден басталатынын 
    string x;
    cin >> x;
    if (str.find(x)== 4294967295){ // жок арипти таппаганда шыгатын сан
        cout << "not found";
    }else{
        cout << "found";
    }
    /*if (str.find(x) == string::npos)*/ //осылай жазсақта болады улкен сан жазбай стринг ол бастпкы сиымдылык
    // ал торт точка сан деген соз ал пос осыныкы эн  деген негатив санда болуы мумкин деген соз
    return 0;
} 

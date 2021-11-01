#include <iostream>
using namespace std;

class Human{
    public:
    int age;
    string name;

    void Print(){
        cout << "NAME: " << name << "\nAGE: " << age << "\n\n";
    }
};

int main(){

    Human Dias;
    Dias.age = 18;
    Dias.name = "Uzakbay Dias";

    Human Baymurat;
    Baymurat.age = 12;
    Baymurat.name ="Uzakbay Baymurat";

    Dias.Print();
    Baymurat.Print();
    return 0;
}
#include <iostream>
#include <string>

using namespace std;

int main (){

  string str  = "to be question";
  string str2 = "the ";
  string str3 = "or not to be";

  // used in the same order as described above:
  str.insert(6,str2);                 // to be (the )question 
  str.insert(6,str3,3,4);             // to be (not )the question 3 деген символ номери 4 деген 3 тен бастап канша алу керектиги
  str.insert(10,"that is cool", 8);    // to be not (that is )the question 8 басындагы созден 8 шт алу керек билдиреди
  str.insert(10,"to be ");            // to be not (to be )that is the question
  str.insert(15,3,':');               // to be not to be(:) that is the question 3 деген белги канша рет кайталану керектигин айтады

  cout << str << endl;

  return 0;
} 

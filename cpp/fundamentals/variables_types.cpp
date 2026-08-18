#include <iostream>
using namespace std;

int main(){
    // Declare variables
    int myAge = 18;               // Integer (whole number without decimals)
    double myHeight = 160.50;    // Floating point number (with decimals)
    char myBloodType = 'O';         // Character
    string myName = "Adam";     // String (text)
    bool myHappiness = true;       // Boolean (true or false)

    cout << "My Name is: " << myName << ", and I have " << myAge << " Years Old\n";

    // Declare many variables
    int x = 5, y = 6, z = 7;
    cout << x + y + z << endl;
    x = y = z = 50;
    cout << x + y + z << endl;
}
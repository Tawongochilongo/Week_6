#include <iostream>
#include <string>
using namespace std;

int main() {
    // Dynamically allocate an integer
    int* num = new int;

    //Dynamically allocate a string
    string* str = new string;

    //user input
    cout << "Enter an integer: ";
    cin >> *num;

    cout << "Enter a string: ";
    cin.ignore(); // clear buffer 
    getline(cin, *str);

    // outputvalues
    cout << "You entered the integer: " << *num << endl;
    cout << "You entered the string: " << *str << endl;

    //free allocated memory
    delete num;
    delete str;

    return 0;


}
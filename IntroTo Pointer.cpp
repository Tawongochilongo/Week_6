#include <iostream>
using namespace std;

int main() {

    // declare pointer and initialize it
    // so that it doesnt point to some random adress
    int* pPointer = nullptr;

    int integerVar = 5;

    // assign pointer to address of object
    pPointer = &integerVar;

    // output the value of integerVar
    cout << "Value of integerVar: " << integerVar << endl;

    // otput the address of integerVar
    cout << "Address of integerVar: " << &integerVar << endl;

    // output the address assigned to pPointer
    cout << "Address assigned to pPointer: " << pPointer << endl;

    return 0;

}


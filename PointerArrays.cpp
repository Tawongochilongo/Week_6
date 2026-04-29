#include <iostream>

using namespace std;

int main() {

    int numbersArray[5];

    int * pPointer = nullptr;

    //assin the address to the first element to the ponter
    pPointer = numbersArray;

    *pPointer = 10; //assign 10 to the first element of the array   

    /*inclement the ponter using pointer arithmetics to assign the addres of the second element to the pointer*/
    pPointer++;
    *pPointer = 20; //assign 20 to the second element of the array

    // assign the adress of the third elemennt to the pointer
    pPointer = &numbersArray[2];
    *pPointer = 30; // assign 30 to the third element 

    /*assign the address of the fourth element to the pointer using pointer arithmetic*/
    pPointer = numbersArray + 3;
    *pPointer = 40; // assign 40 to the fourth element

    //assign the address to the first element to the pointer
    pPointer = numbersArray;

    /*assign a value to the fifth element using indirection and pointer arithmetic*/
    *(pPointer + 4) = 50; 

    //iterate and output all the elements in the array
    for (int n = 0 ; n < 5; n++) {
       cout << numbersArray[n] << ", ";
    }

    return 0;
}
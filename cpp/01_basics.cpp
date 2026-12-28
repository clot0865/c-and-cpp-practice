/*
 * 01_basics.cpp
 * My first steps in C++ after completing C.
 * Topics: cout, functions, loops, references
 */
#include <iostream>
#include <string>
using namespace std;

int square(int n) {
    return n * n;
}

/* Reference parameter: changes the original variable, like a pointer in C. */
void doubleIt(int &n) {
    n *= 2;
}

int main() {
    string name = "Garvit";
    cout << "Hello from C++, " << name << "!" << endl;

    cout << "\nSquares from 1 to 5:" << endl;
    for (int i = 1; i <= 5; i++) {
        cout << "  " << i << "^2 = " << square(i) << endl;
    }

    int value = 21;
    cout << "\nBefore doubleIt: " << value << endl;
    doubleIt(value);
    cout << "After doubleIt:  " << value << endl;
    return 0;
}

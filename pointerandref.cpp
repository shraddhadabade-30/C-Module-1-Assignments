#include <iostream>
using namespace std;

int main() {

    int num = 10;

    int *ptr = &num;
    int &ref = num;

    cout << "Initial Values:\n";
    cout << "num = " << num << endl;
    cout << "*ptr = " << *ptr << endl;
    cout << "ref = " << ref << endl;


    *ptr = 20;

    cout << "\nAfter modifying using pointer:\n";
    cout << "num = " << num << endl;
    cout << "ref = " << ref << endl;


    ref = 30;

    cout << "\nAfter modifying using reference:\n";
    cout << "num = " << num << endl;
    cout << "*ptr = " << *ptr << endl;

    return 0;
}

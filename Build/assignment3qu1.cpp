#include <iostream>
using namespace std;

class emp {
    int id;
    string name;
    mutable int accesscount;

public:
    emp(int i, string n) {
        id = i;
        name = n;
        accesscount = 0;
    }


    emp(const emp &e) {
        id = e.id;
        name = e.name;
        accesscount = e.accesscount;
        cout << "User-defined Copy Constructor Called\n";
    }

    const void display() const {
    	accesscount++;
        cout << "ID: " << id << " Name: " << name
             << " Access Count: " << accesscount << endl;
    }
};

int assignment3qu1() {
	emp e1(1, "Shraddha");

    e1.display();
    e1.display();
    e1.display();

    emp e2 = e1;

    cout << "\nCopied Object:\n";
    e2.display();
}

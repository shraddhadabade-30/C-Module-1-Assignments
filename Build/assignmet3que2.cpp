#include <iostream>
#include <fstream>
using namespace std;

class Student {
    int roll;
    string name;
    float marks;

public:
    Student(int r=0, string n="", float m=0) {
        roll = r;
        name = n;
        marks = m;
    }

    ~Student() {
        cout << "Destroying student " << name << endl;
    }

    void input() {
        cout << "Enter Roll Name Marks: ";
        cin >> roll >> name >> marks;
    }

    void writeFile(ofstream &f) {
        f << roll << " " << name << " " << marks << endl;
    }
};

int assignmet3que2() {
    Student s[3];

    ofstream fout("students.txt");

    for(int i=0;i<3;i++) {
        s[i].input();
        s[i].writeFile(fout);
    }

    fout.close();

    ifstream fin("students.txt");

    cout << "\nFile contents:\n";

    string line;
    while(getline(fin,line)) {
        cout << line << endl;
    }

    fin.close();
}

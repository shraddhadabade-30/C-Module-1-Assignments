#include <iostream>
using namespace std;

class num;

class Inspector{
public:
    void show(num n);
};

class num{
    int value;

public:
    num(int v=0){ value=v; }

    friend bool operator>(num a, num b);
    friend class Inspector;

    num& operator++(){
        ++value;
        return *this;
    }

    num operator++(int){
    	num temp=*this;
        value++;
        return temp;
    }

    num& operator=(const num &n){
        value=n.value;
        return *this;
    }
};

bool operator>(num a, num b){
    return a.value>b.value;
}

void Inspector::show(num n){
    cout<<"Value = "<<n.value<<endl;
}

int assignmentno3que5(){
	num n1(5), n2(10);

    if(n2>n1)
        cout<<"n2 greater\n";

    ++n1;
    n2++;

    Inspector i;
    i.show(n1);
}

#include <iostream>
using namespace std;

class Vector{
    int *arr;
    int size;

public:

    Vector(int s){
        size=s;
        arr=new int[size];
    }

    int& operator[](int i){
        return arr[i];
    }

    int operator()(){
        int sum=0;

        for(int i=0;i<size;i++)
            sum+=arr[i];

        return sum;
    }

    ~Vector(){
        delete[] arr;
    }
};

int assignmentno3que6(){

    Vector v(5);

    for(int i=0;i<5;i++)
        v[i]=i+1;

    v[2]=50;

    cout<<"Sum = "<<v()<<endl;
}

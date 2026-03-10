#include <iostream>
using namespace std;

class mat {
    int **a;
    int r,c;

public:
    mat(int r1=2,int c1=2){
        r=r1; c=c1;

        a=new int*[r];
        for(int i=0;i<r;i++)
            a[i]=new int[c];
    }

    friend istream& operator>>(istream &in, mat &m){
        for(int i=0;i<m.r;i++)
            for(int j=0;j<m.c;j++)
                in>>m.a[i][j];
        return in;
    }

    friend ostream& operator<<(ostream &out, mat &m){
        for(int i=0;i<m.r;i++){
            for(int j=0;j<m.c;j++)
                out<<m.a[i][j]<<" ";
            out<<endl;
        }
        return out;
    }

    mat operator+(mat &m){
    	mat temp(r,c);

        for(int i=0;i<r;i++)
            for(int j=0;j<c;j++)
                temp.a[i][j]=a[i][j]+m.a[i][j];

        return temp;
    }

    bool operator==(mat &m){
        for(int i=0;i<r;i++)
            for(int j=0;j<c;j++)
                if(a[i][j]!=m.a[i][j])
                    return false;
        return true;
    }

    ~mat(){
        for(int i=0;i<r;i++)
            delete [] a[i];
        delete [] a;
    }
};

int assignment3que3(){
	mat m1,m2,m3;

    cout<<"Enter matrix 1\n";
    cin>>m1;

    cout<<"Enter matrix 2\n";
    cin>>m2;

    m3=m1+m2;

    cout<<"Addition:\n"<<m3;

    if(m1==m2)
        cout<<"Matrices equal\n";
    else
        cout<<"Matrices not equal\n";
}

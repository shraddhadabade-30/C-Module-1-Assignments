#include <iostream>

using namespace std;

int abval (int n ){

	return (n<0 )? -n : n;

}

int clval(int val, int lo, int hi){

	return (val < lo)? lo :
			(val> hi )? hi : val ;

}


int main (){
	int values []={-15, 0, 25, -3};
	int lo[]={-10, -10, -10, 0};
	int hi []= {10, 10, 10, 5};

	cout << "val\t lo\t hi\t abs\t clamp\n";

	for(int i = 0; i < 4; i++) {
	        cout << values[i] << "\t"
	             << lo[i] << "\t"
	             << hi[i] << "\t"
	             << abval(values[i]) << "\t"
	             << clval(values[i], lo[i], hi[i]) << endl;
	    }

	    return 0;
	}



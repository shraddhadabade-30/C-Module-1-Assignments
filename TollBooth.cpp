/*
 * TollBooth.cpp
 *
 *  Created on: 04-Mar-2026
 *      Author: shraddha
 */

#include <iostream>
using namespace std; // @suppress("Symbol is not resolved")
#include "TollBooth.h"



TollBooth::TollBooth(){
	totalvehicles = 0;
	totalrevenue	=0.0;
}

int TollBooth::getTotalVehicles(){
	return totalvehicles;
}
double TollBooth::getTotalRevenue(){
	return totalrevenue;
}

void TollBooth::reset(){
	totalvehicles=0;
	totalrevenue=0.0;

	cout<< "Reset !\n";

}


void TollBooth::vehiclepayingtoll(int vehicaltype ){

	double tollamount=0;

	if(vehicaltype == 1){

		tollamount =180;}

	else if (vehicaltype == 2) {
		tollamount = 250;
	}
	else if (vehicaltype == 3) {
		tollamount = 350;
	}else {
		cout << "Invalid vehicle type!\n";
		return;
	}

	totalvehicles ++;
	totalrevenue  +=tollamount;

	cout << "Toll Collected: Rs. " << tollamount << endl;
}





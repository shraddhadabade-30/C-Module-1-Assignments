/*
 * TollBooth.h
 *
 *  Created on: 04-Mar-2026
 *      Author: shraddha
 */

#ifndef SRC_TOLLBOOTH_H_
#define SRC_TOLLBOOTH_H_

#include <iostream>
using namespace std;

class TollBooth{

private  :
	int totalvehicles ;
	double totalrevenue;

public:
	TollBooth();

	int getTotalVehicles() ;
	double getTotalRevenue();

	void reset();

	void vehiclepayingtoll (int vehicaltype);



};



#endif /* SRC_TOLLBOOTH_H_ */

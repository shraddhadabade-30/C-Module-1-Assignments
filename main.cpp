/*
 * main.cpp
 *
 *  Created on: 04-Mar-2026
 *      Author: shraddha
 */

#include <iostream>
using namespace std;
#include"TollBooth.h"

int main(){

	TollBooth booth;
	int choice;
	do{

		cout<<"...........Toll Booth..........\n";
		cout<< "1. Add car\n";
		cout<< "2. Add Truck\n";
		cout<< "3. Add Bus\n";
		cout<<"4. Display Total Vehicles \n";
		cout<<"5. display Total Revenue\n ";
		cout << "6. Reset Booth Statistics\n";
		cout << "7. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		switch(choice){

		case 1:
			booth.vehiclepayingtoll(1);
			break;
		case 2:
			booth.vehiclepayingtoll(2);
			break;

		case 3:
			booth.vehiclepayingtoll(3);
			break;

		case 4:
			cout << "Total Vehicles Passed: "
			<< booth.getTotalVehicles() << endl;
			break;

		case 5:
			cout << "Total Revenue Collected: Rs. "
			<< booth.getTotalRevenue() << endl;
			break;

		case 6:
			booth.reset();
			break;

		case 7:
			cout << "Exiting Program...\n";
			break;

		default:
			cout << "Invalid choice! Try again.\n";
		}

	} while (choice != 7);

	return 0;
}


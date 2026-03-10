///*
// * main.cpp
// *
// *  Created on: 27-Feb-2026
// *      Author: shraddha
// */
//
//#include<iostream>
//#include"student.h"
//
//using namespace std ;
//
//int main(){
//	student s1 ;
//	int choice ;
//	do{
//		cout<< "\n...................";
//		cout << "\n1.Accept Information  ";
//		cout << "\n2. Display information  ";
//		cout << "\n3. Calculate Grade  ";
//		cout << "\n4. Exit the program.  ";
//
//		cout << "\n enter choice";
//		cin>> choice;
//
//		switch(choice){
//
//		case 1:
//			s1.acceptdata();
//			break;
//
//		case 2:
//			s1.displayedata();
//			break;
//		case 3:
//			s1.calculategrade();
//			break;
//
//		case 4:
//			cout<<"exit\n";
//			break;
//		default :
//			cout<< "invalid choice\n";
//
//		}
//	}
//
//	while(choice != 4);
//
//		return 0;
//
//
//}
//
#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    student s;
    int choice;

    do {
        cout << "\n.................\n";
        cout << "1. Accept Information\n";
        cout << "2. Display Information\n";
        cout << "3. Calculate Grade\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            s.acceptInformation();
            break;

        case 2:
            s.displayInformation();
            break;

        case 3:
            s.calculateGrade();
            break;

        case 4:
            cout << "Exit The Program\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}

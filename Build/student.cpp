/////*
//// * student.cpp
//// *
//// *  Created on: 27-Feb-2026
//// *      Author: shraddha
//// */
////
////
////#include "Student.h"
////#include <iostream>
////using namespace std;
////void Student::acceptData(){ // :: - Scope resolution
////cout << "Enter PRN: " << endl;
////cin >> rollNo;
////
////cout << "Enter Marks: " << endl;
////cin >> marks;
////}
////void Student::displayData(){
////cout << "Student: " << rollNo << " " << marks;
////}
//
//#include <iostream>
//using namespace std;
//#include"student.h"
//
//void student :: acceptdata(){
//
//	cout<< "enter name ";
//	cin>> name;
//
//	cout << "enter roll no ";
//	cin >> rollNumber;
//
//	cout << "enter marks";
//	cin >> marks;
//
//	calculategrade();
//}
//
//void student::calculategrade(){
//
//    if (marks >= 90)
//        grade = 'A';
//    else if (marks >= 80)
//        grade = 'B';
//    else if (marks >= 70)
//        grade = 'C';
//    else if (marks >= 60)
//        grade = 'D';
//    else
//        grade = 'F';
//
//    cout << "Grade is: " << grade << endl;
//}
//void student :: displayedata(){
//	cout << "\n ...........Student Details.............\n";
//    cout << "Name :" << name << endl;
//    cout << "Roll no :"<< rollNumber << endl;
//    cout << "marks :"<< marks << endl;
//    cout << "Grade :"<< grade << endl;
//
//
//}


#include <iostream>
#include "student.h"


void student::setName(string n) {
    name = n;
}

void student::setRollNumber(int r) {
    rollNumber = r;
}

void student::setMarks(float m) {
    marks = m;
}

void student::setGrade(char g) {
    grade = g;
}


string student::getName() {
    return name;
}

int student::getRollNumber() {
    return rollNumber;
}

float student::getMarks() {
    return marks;
}

char student::getGrade() {
    return grade;
}


void student::acceptInformation() {
    cout << "enter name: ";
    cin >> name;

    cout << "enter roll number: ";
    cin >> rollNumber;

    cout << "enter marks: ";
    cin >> marks;
}


void student::calculateGrade() {
    if (marks >= 90 && marks <= 100)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    cout << "Grade Calculated !\n" << endl;
}


void student::displayInformation() {
    cout << "\n----- Student info -----\n";
    cout << "name: " << name << endl;
    cout << "roll number: " << rollNumber << endl;
    cout << "marks: " << marks << endl;

}

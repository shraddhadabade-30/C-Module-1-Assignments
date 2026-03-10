/*
 * student.h
 *
 *  Created on: 27-Feb-2026
 *      Author: shraddha
 */

#ifndef SRC_STUDENT_H_
#define SRC_STUDENT_H_
#include <string>

using namespace std;

class student {
private :

	string name;
	int rollNumber;
	float marks ;
	char grade;

public :
	  void setName(string n);
	    void setRollNumber(int r);
	    void setMarks(float m);
	    void setGrade(char g);

	    string getName();
	        int getRollNumber();
	        float getMarks();
	        char getGrade();

	        void acceptInformation();
	        void displayInformation();
	        void calculateGrade();

};



#endif /* SRC_STUDENT_H_ */

/*
lab			:02	-	T3
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:05-12-2026
Purpose		:fix bugs
*/
#include <iostream>
using namespace std;

int main()
{
	const int PASS_MARKS = 50;
	int Quiz1 = 18; 				  // BUG1 : Variable name should start with alphabate or "_"
	char grade = 'B';				// BUG2 : char datatype is written in single quote ('') not double quotes("")	
	float cgpa = 3.45;				// BUG3 : We can't store decimal values in int datatype,to store decimal values we use float datatype
	//PASS_MARKS = 40;				// BUG4 : constant value can't be changed while execution
	int semester = 1;				// BUG5 : semester isn't decleared and initialize
	
	cout << "Quiz 1\t\t : " << Quiz1 << endl;
	cout << "Grade\t\t : " << grade << endl;
	cout << "CGPA\t\t : " << cgpa << endl;
	cout << "Pass marks\t : " << PASS_MARKS << endl;
	cout << "Semester\t : " << semester << endl;
	return 0;
}

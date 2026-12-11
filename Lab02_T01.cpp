/*
lab			:02	-	T1
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:10-12-2026
Purpose		:Student record card
*/
#include <iostream>
#include <string>
using namespace std;

int main()
{
	string fullName; string rollNo; int age; double cgpa; char session;
	cout << "Full name:";
	getline (cin, fullName);
	cout << "Roll no\t: ";
	cin >> rollNo;
	cout << "Age\t: ";
	cin >> age;
	cout << "CGPA\t: ";
	cin >> cgpa;
	cout << "Session\t: ";
	cin >> session;
	cout << "\n========== STUDENT RECORD ==========\n";
	cout << "Name\t\t:" << fullName << endl;
	cout << "Roll No\t\t:" << rollNo << endl;
	cout << "Age\t\t:" << age << endl;
	cout << "CGPA\t\t:" << cgpa << endl;
	cout << "Session\t\t:" << session << endl;
	cout << "=====================================" << endl;
	return 0;
}

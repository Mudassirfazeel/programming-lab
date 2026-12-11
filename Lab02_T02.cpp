/*
lab			:01	-	T2
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:05-12-2026
Purpose		:finding bytes used by datatype
*/
#include <iostream>
using namespace std;

int main()
{
	cout << "Data Type\tBytes\tExample" << endl;
	cout << "---------\t-----\t-------" << endl;
	cout << "char\t\t" << sizeof(char) << "\t'A'\n";
	cout << "bool\t\t" << sizeof(bool) <<"\tfalse\n";
	cout << "int\t\t" << sizeof(int) <<"\t22\n";
	cout << "float\t\t" << sizeof(float) <<"\t3.4\n";
	cout << "double\t\t" << sizeof(double) <<"\t5.55\n";
	cout << "long long\t" << sizeof(long long) << "\t2342434244\n"; 
	return 0;
}

/*
lab			:03	-	T4
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:12-15-2026
Purpose		:finding and fixing errors
*/
#include <iostream>
using namespace std;

int main()
{
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;		
	double fahrenheit = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;

	double average = (quiz1 + quiz2 + quiz3) / 3;				//BUG 01: Division happens before addition as precedance order of / operator is higher compared to + operator which results wrong average.
	double celsius = 5.0 / 9 * (fahrenheit - 32);				//BUG 02: 5/9 gives 0 as both values are integer
	double percentage = (double)obtained / total * 100;			//BUG 03: here, again integer division results as zero
	bonus += 5;													//BUG 04: Arithematic operator comes before assignment operator in compound assignment operators but here assignment operator comes before arithmetic operator which gives logical error	
	int leftover = 17 % 4;										//BUG 05: module(%) operator works with only integer datatype.

	cout << "Average : " << average << endl;
	cout << "Celsius : " << celsius << endl;
	cout << "Percentage : " << percentage << endl;
	cout << "Bonus : " << bonus << endl;
	cout << "Leftover : " << leftover << endl;
	return 0;
}


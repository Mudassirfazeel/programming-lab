/*
lab			:03	-	T2
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:12-15-2026
Purpose		:Seconds to hours,minutes,seconds
*/
#include<iostream>
using namespace std;

int main()
{
	int totalSeconds,hours,minutes,seconds;
	cout << "Enter total seconds:";
	cin >> totalSeconds;
	hours = totalSeconds/3600;
	minutes = (totalSeconds%3600)/60;
	seconds = totalSeconds%60;
	cout << hours << " h " << minutes << " min " << seconds << " s "; 
	return 0;
}

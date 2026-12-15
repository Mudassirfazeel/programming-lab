/*
lab			:03	-	T3
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:12-15-2026
Purpose		:Body Mass Index(BMI) calculator
*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
	double weightKg,heightCm,heightM,bmi;
	cout << "Weight (Kg): ";
	cin >> weightKg;
	cout << "Height (cm): ";
	cin >> heightCm;
	heightM = heightCm/100;
	cout << "Height (m) : " << fixed << setprecision(2) << heightM << endl;
	bmi = weightKg/pow(heightM,2);
	cout << "BMI\t   : " << bmi << endl; 
	cout << "BMI rounded:" << static_cast<int>(round(bmi));
	return 0;
}

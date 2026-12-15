/*
lab			:03	-	T1
Name		:Mudassir Fazeel
Roll No		:2026-SE-25
Date		:12-15-2026
Purpose		:Shopping bill will with 18% Tax
*/
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

int main()
{
	const double TAX_RATE = 0.18;
	int quantity;
	double unitPrice,subTotal,tax,total;
	string Item;
	cout << "Item Name: ";
	getline(cin,Item);
	cout << "Unit price: ";
	cin >> unitPrice;
	cout << "Quantity: ";
	cin >> quantity;
	cout << endl; 
	subTotal = unitPrice*quantity;
	tax = subTotal*TAX_RATE;
	total = subTotal+tax;
	cout << "----------- BILL -----------" << endl;
	cout << "Item\t\t: " << Item << endl;
	cout << "Subtotal\t: " << subTotal << endl;
	cout << "Tax (18%)\t: " << tax << endl;
	cout << "Total\t\t: " << total << endl;
	cout << "-------------------------------";
	return 0;
}

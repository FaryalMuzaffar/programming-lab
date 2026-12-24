/*Program: Shopping Bill with 18% Sales Tax
  Lab 03: T1
  Description: Calculates subtotal, sales tax and final bill.
  */
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	const double TAX_RATE = 0.18;
	string itemName;
	double price, subtotal, tax, total;
	int quantity;
	
	cout << "Item name :" ;
		getline (cin, itemName);
	cout << "Unit price:";
		cin >> price;
	cout << "Quantity  :";
		cin >> quantity;
	
	subtotal = price * quantity;
	tax = subtotal * TAX_RATE;
	total = subtotal + tax;
	
	cout << fixed << setprecision(2);
	
	cout << "\n----------- BILL -----------\n";
	
	cout << "Item" << "         :" << itemName << endl;
	cout << "Subtotal" << "     : Rs. " << subtotal << endl;
	cout << "Tax(18%)" << "     : Rs. " << tax << endl;
	cout << "Total" << "        : Rs. " << total << endl;
	cout << "----------------------------\n";
	
	return 0;
}
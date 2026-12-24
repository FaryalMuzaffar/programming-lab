/* Program: Body Mass Index (BMI) Calculator
Lab 03:T3
Description:Calculating BMI using weight and height.
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double weightKg, heightCm;
	double heightM, bmi;
	int roundedBMI;
	
	cout << "Weight (kg):";
	cin >> weightKg;
	cout << "Height (cm):";
	cin >> heightCm;
	
	heightM = heightCm / 100;
	
	bmi = weightKg / pow(heightM, 2);
	
	roundedBMI = static_cast <int>(round(bmi));
	
	cout << fixed << setprecision(2);
	
	cout << "\nWeight (kg)  : " << weightKg << endl;
	cout << "Height (cm)  : " << heightCm << endl;
	cout << "Height(m)    : " << heightM<< endl;
	cout << "BMI          : " << bmi << endl;
	cout << "BMI rounded  : " << roundedBMI << endl;
	
	return 0;
}
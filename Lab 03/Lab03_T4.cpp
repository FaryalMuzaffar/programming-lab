// Program: Bug Hunt - Fix 5 Bugs
// Lab Task: T4
// Description: Corrects five errors in the given program.

#include <iostream>
using namespace std;

int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    // BUG 1: Added brackets to calculate the sum before division.
    double average = (quiz1 + quiz2 + quiz3) / 3.0;

    // BUG 2: Used decimal division to avoid integer division.
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);

    // BUG 3: Used 100.0 to preserve the decimal result.
    double percentage = obtained * 100.0 / total;

    // BUG 4: Changed subtraction into addition.
    bonus += 5;

    // BUG 5: Changed 17.5 to 17 because modulus requires integers.
    int leftover = 17 % 4;

    cout << "Average    : " << average << endl;
    cout << "Celsius    : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus      : " << bonus << endl;
    cout << "Leftover   : " << leftover << endl;

    return 0;
}
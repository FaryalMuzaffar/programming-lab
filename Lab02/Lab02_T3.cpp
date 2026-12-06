/*
Task 03 : Bug Hunt- fixing 5 Bugs.
Purpose : Correction of errors in given program.
*/

#include <iostream>
using namespace std;

int main()
{
	const int PASS_MARKS = 50;
	int quiz1 = 18;   // BUG 1 : Variable name cannot start with any number.
	char grade = 'B'; // BUG 2 : Single Quotes are used for character.
	double cgpa = 3.45; //BUG 3 : int is replaced by double for precise values.
   	//BUG 4 : Removing invalid reassignment of the constant PASS_MARKS.
    int semester = 1;	// BUG 5 : Missing variable declaration and initialization.
	
	cout << "Quiz 1     : " << quiz1 << endl;
	cout << "Grade      : " << grade << endl;
	cout << "CGPA       : " << cgpa << endl;
	cout << "Pass marks : " << PASS_MARKS << endl;
	cout << "Semester   : " << semester << endl;
	return 0;	
}
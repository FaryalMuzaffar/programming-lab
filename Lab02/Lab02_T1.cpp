/*
 Programming Fundamentals lab-02
 Task 01 :Printing Student Record using 'cin' and 'getline' input functions.
 
 Name   : Ayesha Khan
 Roll No: 25-SE-01
 Age    : 19
 CGPA   : 3.45
 Section: A
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string fullName, rollNo;
    int age;
    double cgpa;
    char section;
    
    
    cout << "Full Name  :";
    getline(cin, fullName);
    
    cout <<"Roll No    :";
    cin >> rollNo;
    cout <<"Age        :";
    cin >> age;
    cout <<"CGPA       :";
    cin >> cgpa;
    cout <<"Section    :";
    cin >> section;
    cout << "\n\n";

    
    
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t" <<":" << fullName << endl;
    cout << "Roll No\t\t"<<": " << rollNo << endl;
    cout << "Age\t\t"<<": " << age << endl;
    cout << "CGPA\t\t"<<": " << cgpa << endl;
    cout << "Section\t\t"<<": " << section << endl;
    cout << "====================================" << endl;
    
    return 0;
}
	

/*Program: Convert Seconds into Hours, Minutes
and Seconds.
Lab 03: T2
Description: Converts total seconds into a time format.
*/

#include <iostream>
using namespace std;

int main()
{
	int totalSeconds;
	int hours, remaining, minutes, seconds;
	
	cout << "Enter totalseconds:";
	cin >> totalSeconds;
	
	hours = totalSeconds/3600;
	
	remaining = totalSeconds%3600;
	
	minutes = remaining/60;
	
	seconds = remaining%60;
	
	cout << totalSeconds << "seconds = " << hours << " h "
	     << minutes << " min "
	     << seconds << " s" << endl;
	     
	     return 0;
}
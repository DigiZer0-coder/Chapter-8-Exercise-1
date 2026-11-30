/* Code File Name: Chapter-8-Exercise-1.cpp
Programmer: Ja'Zion Taylor
Due Date: Dec 6th, 2026
Requirements: Write a modular program that accepts up 20 integer test scores in the range of 0 to 100 from the user and store them in an array. Report number of perfect scores entered in int main. Use a value returning countPerfect function. 
*/

#include <iostream>
#include <string>
using namespace std;

void countPerfect(int testscore[]) {

	for (int i = 0; i < 20; i++)
	{
		if (testscore[i] != 100)
		{
			cout << "Not a perfect score found!" << endl;
		}
		if (testscore[i] == 100)
		{
			cout << "Perfect score found!" << endl;
		}
	}

}


int main()
{
	int testscore[20];

	cout << "Enter 20 test scores: " << endl;
	for (int i = 0; i < 20; i++)
	{
		cout << "Test score " << (i + 1) << ": ";
		cin >> testscore[i];
	}
	countPerfect(testscore);
}

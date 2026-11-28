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

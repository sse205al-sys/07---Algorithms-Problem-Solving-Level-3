#include <iostream>
#include <string>
using namespace std;

string ReadString()
{
	string s;
	cout << "enter your string : ";
	getline(cin, s);
	return s;

}
enum enWhatToCount { capital, small, all, punctuation, digt };
short CountLetters(string s, enWhatToCount whatToCount = enWhatToCount::all)
{
	if (whatToCount == enWhatToCount::all)
		return s.length();
	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (whatToCount == enWhatToCount::capital && isupper(s[i]))
			counter++;
		else if (whatToCount == enWhatToCount::small && islower(s[i]))
			counter++;
		else if (whatToCount == enWhatToCount::punctuation && ispunct(s[i]))
			counter++;
		else if (whatToCount == enWhatToCount::digt && isdigit(s[i]))
			counter++;
	}
	return counter;
}

int main()
{
	string s = ReadString();

	cout << "\nstring length = " << CountLetters(s) << endl;

	cout << "\ncapital letters count = " << CountLetters(s, enWhatToCount::capital) << endl;

	cout << "\nsmall letters count = " << CountLetters(s, enWhatToCount::small) << endl;
	cout << "\npunctuation count = " << CountLetters(s, enWhatToCount::punctuation) << endl;
	cout << "\ndigit count = " << CountLetters(s, enWhatToCount::digt) << endl;

	system("pause>0");
}
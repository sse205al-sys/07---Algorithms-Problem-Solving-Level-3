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
short CountCapitalLetters(string s)
{
	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (isupper(s[i]))
			counter++;
	}
	return counter;
}
short CountSmallLetters(string s)
{
	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (islower(s[i]))
			counter++;
	}
	return counter;
}
int main()
{
	string s = ReadString();
	
	cout << "\nstring length = " << s.length() <<endl;
	
	cout << "\ncapital letters count = "<<CountCapitalLetters(s) << endl;

	cout << "\nsmall letters count = " << CountSmallLetters(s) << endl;
	
	system("pause>0");
}
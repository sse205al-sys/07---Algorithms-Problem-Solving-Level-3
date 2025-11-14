#include <iostream>
#include <string>
using namespace std;

string ReadString()
{
	string s;
	cout << " enter your string : ";
	getline(cin, s);
	return s;

}
void PrintFirstLetterOfEachWord(string s)
{
	bool isFirstLetter = true;
	cout << "\nFirst letters of this string :\n";

	for (short i = 0; i < s.length(); i++)
	{
		if (s[i] != ' ' && isFirstLetter)
		{
			cout << s[i] << endl;
		}
		isFirstLetter = (s[i] == ' ' ? true : false);
	}
}
int main()
{
	PrintFirstLetterOfEachWord(ReadString());
}
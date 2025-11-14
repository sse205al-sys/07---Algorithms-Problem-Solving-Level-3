#include <iostream>
#include <vector>
using namespace std;


string RemoveAllPunctuation(string s)
{
	string s2 = "";
	for (short i = 0; i < s.length(); i++)
	{
		if (!ispunct(s[i]))
		{
			s2 += s[i];
		}
	}
	return s2;
}
int main()
{
	string s = "Welcome to Jordan, Jordan is a nice country; it's amazing.";
	cout << s << endl;
	cout << RemoveAllPunctuation(s) << endl;
}
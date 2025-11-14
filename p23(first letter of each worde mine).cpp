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
	cout << "first letter in this string :\n";
	for (int i = 0; i < s.length(); i++)
	{
		if (i == 0)
			cout << s[i] <<endl;
		else if (s[i] == ' ')
			cout << s[i + 1] <<endl;


	}
}
int main()
{
	PrintFirstLetterOfEachWord(ReadString());
}
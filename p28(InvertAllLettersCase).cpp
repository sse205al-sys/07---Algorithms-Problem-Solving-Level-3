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
char InvertTheCharCase(char c)
{
	return (islower(c) ? toupper(c) : tolower(c));
}
string InvertAllLettersCase(string s)
{
	for (int i = 0; i < s.length(); i++)
	{
		s[i] = InvertTheCharCase(s[i]);
	}
	return s;
}
int main()
{
	cout << "enter string: ";
	string str = ReadString();
	cout << endl;
	cout << "string after inverting case :";
	str = InvertAllLettersCase(str);
	cout << str << endl;
	system("pause>0");
}
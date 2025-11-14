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
char ReadChar()
{
	char c;
	cout << "enter your char : ";
	cin >> c;
	return c;

}

short CountLetter(string s , char c)
{

	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (s[i] == c)
		{
			counter++;
		}	
	}
	return counter;
}

int main()
{
	string s = ReadString();
	char c = ReadChar();
	
	cout << "\nleter \'"<<c<<"\' count = " << CountLetter(s, c) << endl;
	
	system("pause>0");
}
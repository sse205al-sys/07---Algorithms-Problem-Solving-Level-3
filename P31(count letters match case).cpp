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

short CountLetter(string s , char c,bool MatchCase = true)
{

	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (MatchCase)
		{
			if (s[i] == c)
				counter++;
		}
		else
		{
			if (tolower(s[i]) == tolower(c))
				counter++;
		}
	}
	return counter;
}
char InvertTheCharCase(char c)
{
	return (islower(c) ? toupper(c) : tolower(c));
}


int main()
{
	string s = ReadString();
	char c = ReadChar();
	
	cout << "\nleter \'"<<c<<"\' count = " << CountLetter(s, c) << endl;
	cout << "\nleter \'"<<c<<" \' Or \'" << InvertTheCharCase(c) << "\' count = " << CountLetter(s, c,false) << endl;
	
	system("pause>0");
}
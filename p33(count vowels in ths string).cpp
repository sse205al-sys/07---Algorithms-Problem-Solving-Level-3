#include <iostream>
#include <string>
using namespace std;

string  ReadString() 
{ string S1;     
	cout << "\nPlease Enter Your String :  ";
	getline(cin, S1);
	return S1;
}


bool IsVowels(char c)
{
	c = tolower(c);
	return (c == 'a'|| c == 'e' || c == 'i' || c == 'o' || c == 'u');
}
short CountVowels(string s)
{
	short counter = 0;
	for (short i = 0; i < s.length(); i++)
	{
		if (IsVowels(s[i]))
			counter++;
	}
	return counter;
}


int main()
{
	string s = ReadString();

	cout << "\n Number of vowels is: " << CountVowels(s);

	
	system("pause>0");
}
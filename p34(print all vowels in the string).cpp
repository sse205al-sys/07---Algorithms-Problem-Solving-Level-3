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
void PrintAllVowelsInTheString(string s)
{
	cout << "\n Vowels in string are :  ";
	for (short i = 0; i < s.length(); i++)
	{
		if (IsVowels(s[i]))
			cout << s[i] << "    ";
	}
}


int main()
{
	string s = ReadString();


	PrintAllVowelsInTheString(s);
	
	system("pause>0");
}
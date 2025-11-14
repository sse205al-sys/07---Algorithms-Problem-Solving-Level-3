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
string UpperFirstLetterOfEachWord(string s)
{
	bool isFirstLetter = true;
	for (short i = 0; i < s.length(); i++)
	{
		if (s[i] != ' ' && isFirstLetter)
		{
			s[i] = toupper(s[i]);
		}
		isFirstLetter = (s[i] == ' ' ? true : false);
	}
	return s;
}
int main()
{
	string S1 = ReadString(); 

	cout << "\nString after conversion:\n";
	S1 = UpperFirstLetterOfEachWord(S1); 
	cout << S1 << endl; 
	system("pause>0");
}
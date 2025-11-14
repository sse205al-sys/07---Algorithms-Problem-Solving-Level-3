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
string UpperAllString(string s)
{

	for (short i = 0; i < s.length(); i++)
	{
		s[i] = toupper(s[i]);
	}
	return s;
}
string LowerAllString(string s)
{
	
	for (short i = 0; i < s.length(); i++)
	{
		s[i] = tolower(s[i]);
	}
	return s;
}
int main()
{
	string s = ReadString();
	cout << "\nstring after upper : \n";
	cout << UpperAllString(s)<<endl;

	cout << "\nstring after lower : \n";
	cout << LowerAllString(s)<<endl;
	system("pause>0");
}
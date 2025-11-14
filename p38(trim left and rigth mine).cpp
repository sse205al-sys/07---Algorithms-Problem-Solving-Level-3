#include <iostream>
#include <string>
#include <vector>
using namespace std;

string  ReadString()
{
	string S1;
	cout << "\nPlease Enter Your String :  ";
	getline(cin, S1);
	return S1;
}
string TrimRight(string s)
{
	
	for (int i = s.length()-1; i >=0; i--)
	{
		if (s[i] == ' ')
			s.pop_back();
		else
			break;

	}
	return s;
}
string flipString(string s)
{
	string flip = "";
	for (int i = s.length() - 1; i >= 0; i--)
	{
		flip.push_back(s[i]);
	}
	return flip;
}
string TrimLeft(string s)
{
	string flip = flipString(s);
	flip = TrimRight(flip);
	flip = flipString(flip);
	return flip;
}

string Trim(string s)
{
	s = TrimLeft(s);
	s = TrimRight(s);
	return s;
}

int main()
{
	string s = ReadString();
	cout <<"string      =" << s << endl;
	cout <<"trim left   =" << TrimLeft(s)<<endl;
	cout << "trim right =" << TrimRight(s)<<endl;
	cout << "trim       =" << Trim(s)<<endl;

	return 0;
}
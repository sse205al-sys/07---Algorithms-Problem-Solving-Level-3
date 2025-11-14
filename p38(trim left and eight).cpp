#include <iostream>
#include <string>
#include <vector>
using namespace std;

string TrimRight(string s)
{
	
	for (int i = s.length()-1; i >=0; i--)
	{
		if (s[i] != ' ')
			return s.substr(0, i+1);
		

	}
	return "";
}

string TrimLeft(string s)
{
	for (int i = 0; i <= s.length() - 1; i++)
	{
		if (s[i] != ' ')
			return s.substr(i,s.length()-1);


	}
	return "";
}

string Trim(string s)
{
	return (TrimLeft(TrimRight(s)));
	return s;
}

int main()
{
	string s = "   seba   ";
	cout <<"string      =" << s << endl;
	cout <<"trim left   =" << TrimLeft(s)<<endl;
	cout << "trim right =" << TrimRight(s)<<endl;
	cout << "trim       =" << Trim(s)<<endl;

	return 0;
}
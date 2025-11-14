#include <iostream>
#include <string>
using namespace std;

string  ReadString() 
{ string S1;     
	cout << "\nPlease Enter Your String :  ";
	getline(cin, S1);
	return S1;
}

void PrintEachWordInTheString(string s)
{
	cout << "\nWords in string are :  \n";
	string delim = " ";
	string sWord;
	short pos = 0;
	while ((pos = s.find(delim)) != std::string::npos)
	{
		sWord = s.substr(0, pos);
		if (sWord != "")
			cout << sWord << endl;
		s.erase(0, pos + delim.length());
	}
	if (s != "")
		cout << s << endl;
}
int main()
{
	string s = ReadString();


	PrintEachWordInTheString(s);
	
	system("pause>0");
}
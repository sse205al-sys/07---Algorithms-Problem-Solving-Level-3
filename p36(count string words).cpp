#include <iostream>
#include <string>
using namespace std;

string  ReadString() 
{ string S1;     
	cout << "\nPlease Enter Your String :  ";
	getline(cin, S1);
	return S1;
}

short CounWordsInString(string s)
{
	string delim = " ";
	string sWord;
	short pos = 0;
	short CountWords = 0;
	while ((pos = s.find(delim)) != std::string::npos)
	{
		sWord = s.substr(0, pos);
		if (sWord != "")
			CountWords++;
		s.erase(0, pos + delim.length());
	}
	if (s != "")
		CountWords++;
	return CountWords;
}

int main()
{
	string s = ReadString();


	cout<<"number of words : " << CounWordsInString(s);
	
	system("pause>0");
}
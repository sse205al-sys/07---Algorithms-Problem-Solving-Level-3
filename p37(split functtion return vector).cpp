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
vector <string> SplitString(string s, string dilm)
{
	vector <string> vSplitedString;
	string sWorde = "";
	int pos = 0;
	while ((pos = s.find(dilm)) != string::npos)
	{

		sWorde = s.substr(0, pos);
		if (sWorde != "")
		{
			vSplitedString.push_back(sWorde);
		}
		s.erase(0, pos + dilm.length());
	}
	if (s != "")
		vSplitedString.push_back(s);
	return vSplitedString;
}

int main()
{
	vector <string> vSplitedString = SplitString(ReadString(), " ");
	cout << "Tokens = " << vSplitedString.size() << endl;;
	for (string& s : vSplitedString)
	{
		cout << s << endl;
	}
	return 0;
}

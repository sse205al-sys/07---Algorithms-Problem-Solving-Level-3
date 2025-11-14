#include <iostream>
#include <string>
#include <vector>
using namespace std;
string  ReadString()
{ string S1;
	cout << "Please Enter Your String?\n";     
	getline(cin, S1); return S1; 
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

string ReversString(string s )
{
	vector <string> Vs = SplitString(s, " ");
	string Rstring = "";
	vector <string>::iterator iter = Vs.end();
	while (iter != Vs.begin())
	{
		--iter;
		Rstring += *iter + " ";

	}
	return Rstring.substr(0, Rstring.length() - 1);

}

int main()
{	
	
	string s = ReadString();
	cout << "\n\nString after reversing words:\n";
	cout << ReversString(s) <<endl;
	return 0;
}
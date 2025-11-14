#include <iostream>
#include <vector>
using namespace std;
string JoinString(vector<string>vS, string dil = " ")
{
	string joindString = "";
	for (string& v : vS)
	{
		joindString += v + dil;
	}
	return joindString.substr(0, joindString.length() - dil.length());
}
string LowerAllString(string s)
{
	
	for (short i = 0; i < s.length(); i++)
	{
		if (s[i] != ' ')
		{
			s[i] = tolower(s[i]);
		}
	}
	return s;
}
vector <string> SplitString(string s, string dil =" ")
{
	string worde;
	short pos;
	vector <string>SplitS;
	while ((pos = s.find(dil)) != string::npos)
	{
		worde = s.substr(0, pos);
		if (worde != "")
		{
			SplitS.push_back(worde);
		}
		s.erase(0, pos + dil.length());
	}
	if (s != "")
		SplitS.push_back(s);
	return SplitS;
}
string RepaceWorde(string s, string ToReplace, string RepalceWith,bool MatchCase = 1)
{
	vector <string>vSplit = SplitString(s, " ");
	for (string& s : vSplit)
	{
		if (MatchCase)
		{
			if (s == ToReplace)
			{
				s = RepalceWith ;
			}
		}
		else
		{
			if (LowerAllString(s)==LowerAllString(ToReplace))
				s = RepalceWith;
		}
		
	}
	
	return JoinString(vSplit," ");
}
int main()
{
	string s = "Welcome to Jordan , Jordan is a nice country";
	cout << s << endl;
	cout << RepaceWorde(s, "jordan", "US",0)<<endl;
}
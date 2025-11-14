#include <iostream>
#include <vector>
using namespace std;
string LowerWord(string s)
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
string RepaceWorde(string s, string ToReplace, string RepalceWith,bool MachCase = 1)
{
	vector <string>split = SplitString(s, " ");
	vector <string> ::iterator it = split.begin();
	string afterReplace = "";
	while (it != split.end())
	{
		if (MachCase && *it == ToReplace)
			*it = RepalceWith;
		else if (MachCase == 0 && (*it == ToReplace || LowerWord(*it) == LowerWord(ToReplace)))
			*it = RepalceWith;
		afterReplace += *it + " ";
		it++;
		
	}
	return afterReplace;
}
int main()
{
	string s = "Welcome to Jordan , Jordan is a nice country";
	cout << s << endl;
	cout << RepaceWorde(s, "jordan", "US")<<endl;
}
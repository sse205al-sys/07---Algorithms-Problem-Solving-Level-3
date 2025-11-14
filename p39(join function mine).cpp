#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinString(vector<string>s, string dlim)
{
	string JoinedString = "";
	for (short i = 0; i < s.size(); i++)
	{
		for (short j = 0; j < s[i].length(); j++)
		{
			JoinedString.push_back(s[i][j]);
		}
		for (short d = 0; d < dlim.length(); d++)
		{
			if(i != s.size() - 1)
				JoinedString.push_back(dlim[d]);
		}
	}
	return JoinedString;
}

// or
string JoinString2(vector<string>s, string dlim)
{
	string JoinedString = "";
	for (short i = 0; i < s.size(); i++)
	{
		JoinedString += s[i];
		if (i != s.size() - 1)
			JoinedString += dlim;
	}
	return JoinedString;
}
int main()
{
	vector <string> s = { "seba","saleh","alawneh" };

	cout<<JoinString(s, ", ");
	
	return 0;
}
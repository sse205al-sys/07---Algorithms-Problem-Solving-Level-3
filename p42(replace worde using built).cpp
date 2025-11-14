#include <iostream>
#include <vector>
using namespace std;


string RepaceWordeUsingBuilt(string s, string ToReplace, string ReplaceWith)
{
	short pos = s.find(ToReplace);
	while (pos != string::npos)
	{
			s = s.replace(pos, ToReplace.length(), ReplaceWith);
			pos = s.find(ToReplace);
	}
	return s;
}
int main()
{
	string s = "Welcome to Jordan , Jordan is a nice country";
	cout << s << endl;
	cout << RepaceWordeUsingBuilt(s, "Jordan", "US")<<endl;
}
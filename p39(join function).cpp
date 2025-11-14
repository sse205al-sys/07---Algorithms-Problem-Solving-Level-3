#include <string>
#include <vector>
using namespace std;

string JoinString(vector<string>Vs, string dlim)
{
	string JoinedString = "";
	for (string& s : Vs)
	{
		JoinedString += s + dlim;
	}
	return(JoinedString.substr(0, JoinedString.length() - dlim.length()));
}

int main()
{
	vector <string> s = { "seba","saleh","alawneh" };

	cout<<JoinString(s, "##");
	
	return 0;
}
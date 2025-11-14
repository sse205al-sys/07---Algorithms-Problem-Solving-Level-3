#include <iostream>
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
string JoinString(string arr[], int element, string dlim)
{
	string JoinedString = "";
	for (short i = 0; i < element ; i++)
	{
		JoinedString += arr[i] + dlim;
	}
	return(JoinedString.substr(0, JoinedString.length() - dlim.length()));
}

int main()
{
	vector <string> s = { "seba","saleh","alawneh" };

	string Arr[] = { "ss","bb","aa" };

	cout<<"vector join function : \n" << JoinString(s, "##")<<endl<<endl;
	cout << "array join function : \n" << JoinString(Arr, 3, "**") << endl;
	
	return 0;
}
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct stClient
{
	string AccountNum;
	string PINcode;
	string name;
	string Phone;
	double AccountBalance;
};
vector <string> vSplitString(string Record, string dilm )
{
	string worde = "";
	vector <string>vS;
	int pos;
	while ((pos = Record.find(dilm)) != string::npos)
	{
		worde = Record.substr(0, pos);
		if (worde != "")
		{
			vS.push_back(worde);
		}
		Record.erase(0, pos + dilm.length());
	}
	if (Record != "")
		vS.push_back(Record);
	return vS;
}

stClient ConvertLineToRecorde(string line,string dlim = "#//#")
{
	stClient Client;
	vector <string> vclientData = vSplitString(line,dlim);
	Client.AccountNum = vclientData[0];
	Client.PINcode = vclientData[1];
	Client.name = vclientData[2];
	Client.Phone = vclientData[3];
	Client.AccountBalance = stoi(vclientData[4]);
	return Client;
}
void printStruct(stClient Client)
{
	cout << "\n\nThe following is the extracted client record:\n"; 
	cout << "\nAccout Number: " << Client.AccountNum;
	cout << "\nPin Code     : " << Client.PINcode;
	cout << "\nName         : " << Client.name;
	cout << "\nPhone        : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
int main()
{
	string s = "A150#//#1234#//#Mohammed Abu-Hadhoud#//#079999#//#5270.000000";
	cout << "\nLine Record is:\n";
	cout << s;
	printStruct(ConvertLineToRecorde(s));
	system("pause>0"); 
	return 0;
}
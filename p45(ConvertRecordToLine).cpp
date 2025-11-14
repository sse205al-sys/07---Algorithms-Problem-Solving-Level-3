#include <iostream>
#include <string>
using namespace std;

struct stClient
{
	string AccountNum;
	string PINcode;
	string name;
	string Phone;
	double AccountBalance;
};
stClient ReadClientData()
{
	stClient Client;
	cout << "Enter Account Number? ";
	getline(cin, Client.AccountNum);

	cout << "Enter PinCode? ";
	getline(cin, Client.PINcode);

	cout << "Enter Name? ";
	getline(cin, Client.name);

	cout << "Enter Phone? "; 
	getline(cin, Client.Phone);

	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
string ConvertRecordToLine(stClient Client,string dlim = "#//#")
{
	string strClientRecord = "";

	strClientRecord += Client.AccountNum + dlim;
	strClientRecord += Client.PINcode + dlim;
	strClientRecord += Client.name + dlim;
	strClientRecord += Client.Phone + dlim;
	strClientRecord += to_string(Client.AccountBalance) ;
	return strClientRecord;
}
int main()
{
	cout << "\nPlease Enter Client Data: \n\n";
	stClient Client;
	Client = ReadClientData();
	cout << "\n\nClient Record for Saving is: \n"; 
	cout << ConvertRecordToLine(Client);
	system("pause>0"); 
	return 0;
}
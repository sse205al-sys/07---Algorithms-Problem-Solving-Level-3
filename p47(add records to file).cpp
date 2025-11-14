#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

const string ClientsFileName = "Clients.txt";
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
	getline(cin >> ws, Client.AccountNum);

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
string ConvertRecordToLine(stClient Client, string dlim = "#//#")
{
	string strClientRecord = "";

	strClientRecord += Client.AccountNum + dlim;
	strClientRecord += Client.PINcode + dlim;
	strClientRecord += Client.name + dlim;
	strClientRecord += Client.Phone + dlim;
	strClientRecord += to_string(Client.AccountBalance);
	return strClientRecord;
}
void AdddDataLineToFile(string FileName, string line)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << line << endl;
		MyFile.close();
	}
}
void Add_1_NewClient()
{
	stClient Client;
	Client = ReadClientData();
	AdddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
}
void AddClientsToFile()
{
	char addMore = 'y';
	do
	{
		system("cls");
		Add_1_NewClient();
		cout << "Client Added Successfully, do you want to add more clients? Y/N? ";
		cin >> addMore;
	} while (toupper(addMore) == 'Y');
}

int main()
{
	AddClientsToFile();
	return 0;
}
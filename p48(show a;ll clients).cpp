#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

const string ClientsFileName = "clients.txt";
struct sClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};

vector<string> SplitString(string s, string dilm = "#//#")
{
    string word = "";
    vector<string> vSplitedString;
    size_t pos;
    while ((pos = s.find(dilm)) != string::npos)
    {
        word = s.substr(0, pos);
        if (word != "")
            vSplitedString.push_back(word);
        s.erase(0, pos + dilm.length());
    }
    if (s != "")
        vSplitedString.push_back(s);
    return vSplitedString;
}
sClient ConvertLineToRecord(string Line, string Seperator = "#//#")
{
    sClient client;
    vector<string>vClientData = SplitString(Line, "#//#");
    client.AccountNumber = vClientData[0];
    client.PinCode = vClientData[1];
    client.Name = vClientData[2];
    client.Phone = vClientData[3];
    client.AccountBalance = stod(vClientData[4]);
    return client;
}

vector<sClient> LoadCleintsDataFromFile(string FileName)
{
    vector <sClient> vClients;
    fstream MyFile;
    MyFile.open(ClientsFileName, ios::in);
    if (MyFile.is_open())
    {
        string Line;
        sClient client;
        while (getline(MyFile, Line))
        {
            client = ConvertLineToRecord(Line);
            vClients.push_back(client);//صار عندي فيكتور مليان بمعلومات العملاء
        }
        MyFile.close();
    }
    return vClients;
   
}
 void PrintClientRecord(sClient Client)
 {
     cout << "| " << setw(15) << left << Client.AccountNumber;
     cout << "| " << setw(10) << left << Client.PinCode;
     cout << "| " << setw(40) << left << Client.Name;
     cout << "| " << setw(12) << left << Client.Phone;
     cout << "| " << setw(12) << left << Client.AccountBalance;
 }
 void PrintAllClientsData(vector<sClient>vClients)
 {
     cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
     cout << "\n_______________________________________________________";
     cout << "_________________________________________\n" << endl;

     cout << "| " << left << setw(15) << "Accout Number";
     cout << "| " << left << setw(10) << "Pin Code";
     cout << "| " << left << setw(40) << "Client Name"; 
     cout << "| " << left << setw(12) << "Phone";
     cout << "| " << left << setw(12) << "Balance";

     cout << "\n_______________________________________________________";
     cout << "_________________________________________\n" << endl;
     for (sClient Client : vClients) 
     {
         PrintClientRecord(Client);   
         cout << endl; 
     }
     cout << "\n_______________________________________________________";
     cout << "_________________________________________\n" << endl;
 }
int main()
{
    vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
    PrintAllClientsData(vClients);
    system("pause>0"); return 0;
}
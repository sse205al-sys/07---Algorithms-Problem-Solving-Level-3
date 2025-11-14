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
sClient LodeLineToRecord(string line, string seperator = "#//#")
{
    sClient client;
    vector<string>vClientData = SplitString(line, seperator);
    client.AccountNumber = vClientData[0];
    client.PinCode = vClientData[1];
    client.Name = vClientData[2];
    client.Phone = vClientData[3];
    client.AccountBalance = stod(vClientData[4]);
    return client;
}
vector <sClient> AllClient(string FileName)
{
    vector<sClient>vAllClients;
    fstream MyFile;
    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        string line;
        
        while (getline(MyFile, line))
        {
            sClient client = LodeLineToRecord(line, "#//#");
            vAllClients.push_back(client);
        }
        MyFile.close();
    }
    return vAllClients;
}
void PrintClient(sClient Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "\nAccout Number: " << Client.AccountNumber;
    cout << "\nPin Code     : " << Client.PinCode;
    cout << "\nName         : " << Client.Name;
    cout << "\nPhone        : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance;
}
bool IsClienteExist(string AccountNumber , sClient &client)
{
    vector <sClient> vClients = AllClient(ClientsFileName);
    for (short i = 0; i < vClients.size(); i++)
    {
        if (vClients[i].AccountNumber == AccountNumber)
        {
            client.AccountNumber = vClients[i].AccountNumber;
            client.PinCode = vClients[i].PinCode;
            client.Name = vClients[i].Name;
            client.Phone = vClients[i].Phone;
            client.AccountBalance = vClients[i].AccountBalance;
            return true;
        }

    }
    return false;
}
void FindClient(string AccountNumber)
{
    sClient c;
    if (IsClienteExist(AccountNumber, c))
    {
        PrintClient(c);
    }
    else
    {
        cout << "the client not found";
    }
}
int main()
{
    FindClient("A50");
}
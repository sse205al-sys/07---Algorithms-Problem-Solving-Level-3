#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

const string ClientsFileName = "clients.txt";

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

short ClientNumber(string FileName)
{
    fstream MyFile;
    MyFile.open(FileName, ios::in);
    short c = 0;
    if (MyFile.is_open())
    {
        string line;
        while (getline(MyFile, line))
            c++;
        MyFile.close();
    }
    return c;
}

void PrintClients(vector<string> line)
{
    cout << left << setw(15) << line[0];  
    cout << left << setw(15) << line[1];  
    cout << left << setw(30) << line[2];  
    cout << left << setw(15) << line[3];  
    cout << left << setw(12) << line[4];  
    cout << endl;
}

void SplitEachLineInFile(string FileName, string dilm = "#//#")
{
    fstream MyFile;
    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        vector<string> s;
        string line;
        while (getline(MyFile, line))
        {
            s = SplitString(line, dilm);
            PrintClients(s);
        }
        MyFile.close();
    }
}

int main()
{
    cout << "Client list (" << ClientNumber(ClientsFileName) << ")\n";
    cout << "_________________________________________________________________________________________\n";
    cout << left << setw(15) << "Account Number"
        << setw(15) << "PIN Code"
        << setw(30) << "Client Name"
        << setw(15) << "Phone"
        << setw(12) << "Balance" << endl;
    cout << "_________________________________________________________________________________________\n";
    SplitEachLineInFile(ClientsFileName);
    cout << "_________________________________________________________________________________________\n";
}

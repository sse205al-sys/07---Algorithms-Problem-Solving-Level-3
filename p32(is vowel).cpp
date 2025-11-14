#include <iostream>
#include <string>
using namespace std;

char ReadChar()
{
	char c;
	cout << "enter your char : ";
	cin >> c;
	return c;

}

bool IsVowels(char c)
{
	c = tolower(c);
	return (c == 'a'|| c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main()
{
	
	char c = ReadChar();
	if (IsVowels(c))
		cout << "YES Letter \'" << c << "\' is vowel";
	else
		cout << "NO Letter \'" << c << "\' is NOT vowel";
	
	system("pause>0");
}
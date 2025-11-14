#include <iostream>
#include <string>
using namespace std;

char ReadChar()
{
	char c;
	cin >> c;
	return c;

}
char InvertTheCharCase(char c)
{
	if (c >= 97 && c <= 122)
		return toupper(c);
	else if (c >= 65 && c <= 90)
		return tolower(c);
}
int main()
{
	cout << "enter character: ";
	char c = ReadChar();
	cout << endl;
	cout << "char after inverting case :";
	cout<<InvertTheCharCase(c)<<endl;
}
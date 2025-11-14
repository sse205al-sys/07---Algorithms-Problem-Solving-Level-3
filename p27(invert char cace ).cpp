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
	return (islower(c) ? toupper(c) : tolower(c));
}
int main()
{
	cout << "enter character: ";
	char c = ReadChar();
	cout << endl;
	cout << "char after inverting case :";
	c = InvertTheCharCase(c);
	cout << c << endl;
}
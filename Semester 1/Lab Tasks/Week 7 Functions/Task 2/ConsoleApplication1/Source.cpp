#include<iostream>
using namespace std;

void solid_square(char, int);
int main()
{
	int side;
	char character;
	cout << "Enter character & side Length: ";
	cin >> character >> side;

	solid_square(character, side);
	return 0;

	
}

void solid_square(char a, int n)
{
	for (int i = 1; i <= n; i++) //Controlling Rows
	{
		for (int j = 1; j <= n; j++) //Controlling Character
		{
			cout << a;
		}
		cout << endl;
	}

}
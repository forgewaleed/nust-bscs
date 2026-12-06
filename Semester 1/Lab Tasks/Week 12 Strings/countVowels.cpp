#include<iostream>
#include<string>
using namespace std;
int countVowels(const string s);
int main()
{

	string character;
	cout << "Enter Character: ";
	getline(cin, character);

	cout << countVowels(character) << endl;

}

int countVowels(const string s)
{
	
	int length = s.length(); //This will calculate length so we will know how many times loop will run
	int j = 0;
	for (int i = 0; i < length; i++)
	{
		if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
		{
			j++;
			//This loop will count lowercase vowels
		}

		if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
		{
			j++;
			//This loop will count uppercase vowels
		}
	}

	return j;
}
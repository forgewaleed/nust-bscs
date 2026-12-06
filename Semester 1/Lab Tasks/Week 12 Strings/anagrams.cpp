#include<iostream>
#include<string>
#include<cctype>
using namespace std;
bool isAnagram(string s1, string s2);
int main()
{
	string s1, s2;
	cout << "Enter First Word: ";
	getline(cin, s1);
	cout << "Enter Second Word: ";
	getline(cin, s2);

	//These 2 loops will convert uppercase(if there is any) to lowercase
	for (int i = 0; i < s1.length(); i++)
	{
		s1[i] = tolower(s1[i]);
	}
	for (int i = 0; i < s2.length(); i++)
	{
		s2[i] = tolower(s2[i]);
	}

	isAnagram(s1, s2);
	return 0;
	
}

bool isAnagram(string s1, string s2)
{

	int n1 = s1.length();
	int n2 = s2.length();
	int c = 0;
	
	//if the length of two letters are not same they are not anagrams
	if (n1!=n2)
	{
		cout << "They are not Anagrams" << endl;
		return false;
	}
	else
		//this will check each n every word with other
		for (int i = 0; i < n1; i++) //For First Word
		{
			for (int j = 0; j < n2; j++) //For Second Word
			{
				if (s1[i] == s2[j])
				{
					c++;
					s2[j] = '\0';

				}
			}
		}

		if (c == n1)
		{
			cout << "They are Anagrams" << endl;
			
		}
		else
			cout << "They are not Anagrams" << endl;

		return true;
}
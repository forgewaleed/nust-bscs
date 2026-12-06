#include<iostream>
#include<string>
using namespace std;
int main()
{
	string string1, string2, string3, string4;
	cout << "Enter First Integer: ";
	cin >> string1;
	cout << "Enter 2nd Integer: ";
	cin >> string2;
	cout << "Enter 3rd Integer: ";
	cin >> string3;
	cout << "Enter 4th Integer: ";
	cin >> string4;

	//The function STOI will convert strings value into integer and then it will sum it
	int sum = stoi(string1) + stoi(string2) + stoi(string3) + stoi(string4);
	cout << sum << endl;


}
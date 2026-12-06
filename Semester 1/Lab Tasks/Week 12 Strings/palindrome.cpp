#include<iostream>
#include<cstring>
using namespace std;
int isPalindrome(const char s[]);
int main()
{
    char s[50];
    cout <<"Enter Character: ";
    cin.getline(s,50);

    cout << isPalindrome(s) << endl;

    return 0;
}

int isPalindrome(const char s[]) //function for palindrome character checker
{
    int length = strlen(s) - 1;
    int i = 0;
    while (i < length-i) //loop for checking all characters 1 by 1
    {
        if (s[i] != s[length-i]) 
        {
            cout << "Not a Palindrome Character" << endl;
            return -1;
        }
        i++;
    }
        cout << "A Palindrome Character!!" << endl;
        return length + 1;
    
}
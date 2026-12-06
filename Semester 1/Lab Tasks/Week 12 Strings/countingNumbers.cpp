#include<iostream>
#include<string>
#include <sstream>
using namespace std;
int countingCharacters(const string s);
int totalWords(const string s);
int sentenceCount(const string s);
int countUniqueWords(const string s);

int main()
{
    string s;
    cout << "Enter Lines or Word: ";
    getline(cin, s);

    countingCharacters(s);
    totalWords(s);
    sentenceCount(s);
    countUniqueWords(s);
    return 0;
}

int countingCharacters(const string s) //Used to Count Characters
{
    int count = 0;
    int i = 0;
    while (s[i] != '\0')
    {
        i++;
        count++;
    }
    cout << "Total Characters Count: " << count << endl;
    return count;

}

int totalWords(const string s) // Used to Count Words
{
    int i = 0;
    int count = 0;
    while (s[i] != '\0')
    {
        if (s[i] != ' ' && (i == 0 || s[i-1] == ' ') )
        {
            count++;
        }
        i++;
    }
    cout << "Total Words Count: " << count << endl;
    return count;
    
}

int sentenceCount(const string s) //This Will Count Sentences
{
    int i = 0;
    int count = 0;
    while (s[i] != '\0')
    {
        if (s[i] == '.' || s[i] == '?' || s[i] == '!')
        {
            count++;
        }
        i++;
    }
    cout << "Total Sentences Count: " << count << endl;
    return count;

}


int countUniqueWords(const string s) //This Will Count Unique Words
{
    stringstream ss(s);
    
    string words[100]; // Assumes max 100 words
    int uniqueCount = 0;
    string currentWord;

    while (ss >> currentWord) {
        bool alreadyExists = false;

        // Check if currentWord is already in the array
        for (int i = 0; i < uniqueCount; i++) {
            if (words[i] == currentWord)
            {
                alreadyExists = true;
                break;
            }
        }

        // Add only if it's new
        if (!alreadyExists) { 
            words[uniqueCount] = currentWord;
            uniqueCount++;
        }
    }

    cout << "Unique word count: " << uniqueCount << endl;

    return 0;


}
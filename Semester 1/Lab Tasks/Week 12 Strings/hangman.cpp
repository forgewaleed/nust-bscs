#include <iostream>
using namespace std;
void displayWord(char word[], char guessed[], int guessCount);
void displayHangman(int wrongGuesses);
void displayGuesses(char guessed[], int guessCount);
int main()
{
    char word[] = "computer";
    char guessed[100];
    int guessCount = 0;
    int wrongGuesses = 0;
    int correctLetters = 0;
    char guess;
    int length = 0;

    // Calculate word length
    while (word[length] != '\0')
        length++;

    cout << "Welcome to Hangman!" << endl;

    while (wrongGuesses < 7 && correctLetters < length)
    {
        cout << "\nGuess the word: ";
        displayWord(word, guessed, guessCount);

        cout << "\nEnter a letter: ";
        cin >> guess;

        bool alreadyGuessed = false;

        // Check if letter was already guessed
        for (int i = 0; i < guessCount; i++)
        {
            if (guessed[i] == guess)
            {
                alreadyGuessed = true;
                break;
            }
        }

        if (alreadyGuessed)
        {
            cout << "You already guessed this letter!" << endl;
            continue;
        }

        guessed[guessCount] = guess;
        guessCount++;

        bool found = false;

        // Check whether the guessed letter exists in the word
        for (int i = 0; i < length; i++)
        {
            if (word[i] == guess)
            {
                found = true;
                correctLetters++;
            }
        }

        if (found)
        {
            cout << "Yes! Correct guess." << endl;
        }
        else
        {
            cout << "No! Wrong guess." << endl;
            wrongGuesses++;
        }

        // Display all guesses
        cout << "\nYour guesses: ";
        displayGuesses(guessed, guessCount);

        // Display hangman diagram
        displayHangman(wrongGuesses);
    }

    if (correctLetters == length)
    {
        cout << "\nCongratulations!!! You guessed my word." << endl;
    }
    else
    {
        cout << "\nYou lost! The correct word was: " << word << endl;
    }

    return 0;
}

// Display correctly guessed letters and X for remaining letters
void displayWord(char word[], char guessed[], int guessCount)
{
    for (int i = 0; word[i] != '\0'; i++)
    {
        bool found = false;

        for (int j = 0; j < guessCount; j++)
        {
            if (word[i] == guessed[j])
            {
                found = true;
                break;
            }
        }

        if (found)
            cout << word[i];
        else
            cout << "X";
    }
}

// Display hangman according to incorrect guesses
void displayHangman(int wrongGuesses)
{
    cout << endl;

    if (wrongGuesses >= 1)
        cout << "    O" << endl;

    if (wrongGuesses >= 2)
        cout << "    |" << endl;

    if (wrongGuesses >= 3)
        cout << "   /|" << endl;

    if (wrongGuesses >= 4)
        cout << "   /|\\" << endl;

    if (wrongGuesses >= 5)
        cout << "   /" << endl;

    if (wrongGuesses >= 6)
        cout << "   / \\" << endl;

    if (wrongGuesses >= 7)
        cout << "  HANGED!" << endl;
}

// Display all previously guessed letters
void displayGuesses(char guessed[], int guessCount)
{
    for (int i = 0; i < guessCount; i++)
    {
        cout << guessed[i] << " ";
    }

    cout << endl;
}
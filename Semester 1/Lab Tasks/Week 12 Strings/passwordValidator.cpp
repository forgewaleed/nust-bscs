#include <iostream>
using namespace std;
int main()
{
    char password[100];

    // Flags to check password requirements
    bool uppercase = false;
    bool lowercase = false;
    bool digit = false;
    bool special = false;

    cout << "Enter Password: ";
    cin.getline(password, 100);

    // Check each character of the password
    for (int i = 0; password[i] != '\0'; i++)
    {
        if (password[i] >= 'A' && password[i] <= 'Z')
            uppercase = true;

        else if (password[i] >= 'a' && password[i] <= 'z')
            lowercase = true;

        else if (password[i] >= '0' && password[i] <= '9')
            digit = true;

        else
            special = true;
    }

    // Check if all four requirements are satisfied
    if (uppercase && lowercase && digit && special)
        cout << "Valid Password!" << endl;
    else
        cout << "Invalid Password!" << endl;

    return 0;
}
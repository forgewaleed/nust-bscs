#include <iostream>
using namespace std;
int main()
{
    // Create an array of 100 lockers
    bool lockers[100] = {false};
    // Outer loop represents students (1 to 100)
    for (int student = 1; student <= 100; student++) // Inner loop represents lockers
    {
       
        // Student starts from their corresponding locker
        for (int locker = student; locker <= 100; locker += student)
        {
            // Change the locker state
            // Closed becomes open, and open becomes closed
            lockers[locker - 1] = !lockers[locker - 1];
        }
    }
    // Display all lockers that are open
    cout << "Open lockers: ";
    for (int i = 0; i < 100; i++)
    {
        if (lockers[i] == true)
        {
            // Display locker number 
            cout << i + 1 << " ";
        }
    }
    return 0;
}
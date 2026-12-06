#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{

    srand(time(0));
    // Array to store the frequency of each possible sum (2 to 12)
    int frequency[13] = {0};
    int die1, die2, sum;
    // Roll the two dice 36,000 times
    for (int i = 1; i <= 36000; i++)
    {
        // Generate a random number between 1 and 6 for the first die
        die1 = rand() % 6 + 1;
        // Generate a random number between 1 and 6 for the second die
        die2 = rand() % 6 + 1;

        sum = die1 + die2;

        // Increment the frequency of the resulting sum
        frequency[sum]++;
    }
    cout << "Sum\tFrequency" << endl;
    // Display the frequency of sums from 2 to 12
    for (int i = 2; i <= 12; i++)
    {
        cout << i << "\t" << frequency[i] << endl;
    }
    return 0;
}
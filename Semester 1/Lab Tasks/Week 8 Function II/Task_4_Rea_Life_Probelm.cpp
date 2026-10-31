#include <iostream>
#include <cmath>
using namespace std;

int getTiles(int feet, int inches, int tileSize);
int calculateRoomTiles(int widthFeet, int widthInches,
                       int lengthFeet, int lengthInches,
                       int tileSize);

int main()
{
    int rooms, tileSize;
    int totalTiles = 0;
    cout << "Enter number of rooms: ";
    cin >> rooms;
    while (rooms < 1)
    {
        cout << "Invalid! Enter at least 1 room: ";
        cin >> rooms;
    }
    cout << "Enter size of tile in inches: ";
    cin >> tileSize;
    while (tileSize <= 0)
    {
        cout << "Invalid! Enter a positive tile size: ";
        cin >> tileSize;
    }
    for (int i = 1; i <= rooms; i++)
    {
        int widthFeet, widthInches;
        int lengthFeet, lengthInches;
        // Input room width
        cout << "Enter room width (feet and inches, separated by a space): ";
        cin >> widthFeet >> widthInches;

        while (widthFeet < 0 || widthInches < 0 ||
               widthInches > 11 ||
               widthFeet * 12 + widthInches <= 0)
        {
            cout << "Invalid width! Enter again: ";
            cin >> widthFeet >> widthInches;
        }
           // Input room length
        cout << "Enter room length (feet and inches, separated by a space): ";
        cin >> lengthFeet >> lengthInches;

        while (lengthFeet < 0 || lengthInches < 0 ||
               lengthInches > 11 ||
               lengthFeet * 12 + lengthInches <= 0)
        {
            cout << "Invalid length! Enter again: ";
            cin >> lengthFeet >> lengthInches;
        }
        // Calculate tiles required for this room
        int roomTiles = calculateRoomTiles(
            widthFeet, widthInches,
            lengthFeet, lengthInches,
            tileSize
        );
       cout << "Room requires " << roomTiles << " tiles." << endl;

        totalTiles += roomTiles;
    }
    // Calculate boxes and leftover tiles
    int boxes = ceil(totalTiles / 20.0);
    int extraTiles = boxes * 20 - totalTiles;

    cout << "Total tiles required is " << totalTiles << "." << endl;
    cout << "Number of boxes needed is " << boxes << "." << endl;
    cout << "There will be " << extraTiles << " extra tiles." << endl;

    return 0;
}
// Function to calculate tiles along one dimension
int getTiles(int feet, int inches, int tileSize)
{
    int totalInches = feet * 12 + inches;

    return ceil(totalInches / (double)tileSize);
}
// Function to calculate tiles required for a complete room
int calculateRoomTiles(int widthFeet, int widthInches,
                       int lengthFeet, int lengthInches,
                       int tileSize)
{
    int widthTiles = getTiles(widthFeet, widthInches, tileSize);
    int lengthTiles = getTiles(lengthFeet, lengthInches, tileSize);

    return widthTiles * lengthTiles;
}


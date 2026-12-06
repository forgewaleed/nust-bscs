#include<iostream>
using namespace std;

void inputMatrix(double matrix[3][3]);
void printMatrix(double matrix[3][3]);
double determinant(double matrix[3][3]);
bool inverseMatrix(double matrix[3][3], double inverse[3][3]);

int main()
{
    double matrix[3][3];
    double inverse[3][3];

    cout << "Enter elements of 3x3 matrix: " <<endl;
    inputMatrix(matrix);

    cout << "\nOriginal Matrix: "<<endl;
    printMatrix(matrix);

    if(inverseMatrix(matrix, inverse))
    {
        cout << "\nInverse Matrix:\n";
        printMatrix(inverse);
    }
    else
    {
        cout << "\nInverse does not exist!";
    }

    return 0;
}

void inputMatrix(double matrix[3][3])
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> matrix[i][j];
        }
    }
}

void printMatrix(double matrix[3][3])
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

double determinant(double matrix[3][3])
{
    double det;

    det = matrix[0][0] * (matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1])
        - matrix[0][1] * (matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0])
        + matrix[0][2] * (matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);

    return det;
}

bool inverseMatrix(double matrix[3][3], double inverse[3][3])
{
    double det = determinant(matrix);

    if(det == 0)
    {
        return false;
    }

    double cofactor[3][3];

    // Calculate cofactors

    cofactor[0][0] = matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1];
    cofactor[0][1] = -(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]);
    cofactor[0][2] = matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0];

    cofactor[1][0] = -(matrix[0][1]*matrix[2][2] - matrix[0][2]*matrix[2][1]);
    cofactor[1][1] = matrix[0][0]*matrix[2][2] - matrix[0][2]*matrix[2][0];
    cofactor[1][2] = -(matrix[0][0]*matrix[2][1] - matrix[0][1]*matrix[2][0]);

    cofactor[2][0] = matrix[0][1]*matrix[1][2] - matrix[0][2]*matrix[1][1];
    cofactor[2][1] = -(matrix[0][0]*matrix[1][2] - matrix[0][2]*matrix[1][0]);
    cofactor[2][2] = matrix[0][0]*matrix[1][1] - matrix[0][1]*matrix[1][0];

    // Transpose cofactors and divide by determinant

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            inverse[i][j] = cofactor[j][i] / det;
        }
    }

    return true;
}
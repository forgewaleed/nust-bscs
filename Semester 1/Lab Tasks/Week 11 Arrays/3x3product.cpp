#include<iostream>
using namespace std;
void inputMatrix(int matrix[3][3]); //This will take input in form of matrix
void productOfMatrix(int finalMatrix[3][3], int firstMatrix[3][3], int secondMatrix[3][3]); //This will calculate Matrix Product
int main()
{
    int firstMatrix[3][3];
    int secondMatrix[3][3];
    int finalMatrix[3][3];

    cout << "Enter 1st Matrix: " << endl;
    inputMatrix(firstMatrix);   //function calling
    cout<< "Enter 2nd Matrix: " << endl;
    inputMatrix(secondMatrix);  //function calling

    cout << "The Product oF Matrices is: " << endl;
    productOfMatrix(finalMatrix, firstMatrix, secondMatrix); //function calling

  
    //Printing Final Matrix
     for (int i = 0; i < 3; i++) //For Controlling Rows
    {
        
        for (int j = 0; j < 3; j++) //for controlling Columns
        {
            cout << finalMatrix[i][j] << " ";
        }
        
        cout << endl;
        
    }
    
    return 0;
}

void productOfMatrix(int finalMatrix[3][3], int m1[3][3], int m2[3][3])
{
    finalMatrix[3][3];

    //Row 1 
    finalMatrix[0][0] = m1[0][0] * m2[0][0] + m1[0][1] * m2[1][0] + m1[0][2] * m2[2][0];
    finalMatrix[0][1] = m1[0][0] * m2[0][1] + m1[0][1] * m2[1][1] + m1[0][2] * m2[2][1];
    finalMatrix[0][2] = m1[0][0] * m2[0][2] + m1[0][1] * m2[1][2] + m1[0][2] * m2[2][2];
    
    //Row 2
    finalMatrix[1][0] = m1[1][0] * m2[0][0] + m1[1][1] * m2[1][0] + m1[1][2] * m2[2][0];
    finalMatrix[1][1] = m1[1][0] * m2[0][1] + m1[1][1] * m2[1][1] + m1[1][2] * m2[2][1];
    finalMatrix[1][2] = m1[1][0] * m2[0][2] + m1[1][1] * m2[1][2] + m1[1][2] * m2[2][2];
    
    //Row 3
    finalMatrix[2][0] = m1[2][0] * m2[0][0] + m1[2][1] * m2[1][0] + m1[2][2]  * m2[2][0];
    finalMatrix[2][1] = m1[2][0] * m2[0][1] + m1[2][1] * m2[1][1] + m1[2][2]  * m2[2][1];
    finalMatrix[2][2] = m1[2][0] * m2[0][2] + m1[2][1] * m2[1][2] + m1[2][2]  * m2[2][2];


    
    
}

//Function for Taking Input
void inputMatrix(int matrix[3][3])
{

    for (int i = 0; i < 3; i++) //For Controlling Rows
    {
        for (int j = 0; j < 3; j++) //for controlling Columns
        {
            cin >> matrix[i][j];
        }
        
    }

}
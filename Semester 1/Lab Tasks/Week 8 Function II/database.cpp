#include<iostream>
using namespace std;
double calcBill(int);
double finalBill(double);
void printBill();
int main()
{
    printBill();
    return 0;
}

double calcBill(int units)
{
    int bill;
    if (units <= 200)
    {
        bill = units * 15;
    }
    else if (units <= 500)
    {
        bill = (200 * 15) + ((units - 200)*25);
    }
    else if (units > 500)
    {
        bill = (200 * 15) + (300 * 25) + ((units - 500) * 35);
    }
    else
        cout << "Beyond Scope" << endl;
    
    return bill;

}

double finalBill(int bill)
{

    int finalbill = calcBill(bill);
    finalbill = finalbill + 400;
    if (finalbill>20000)
    {
       return finalbill = finalbill + (finalbill * 0.10);
    }

    return finalbill;

    
}
void printBill()
{
    int control;
    cout << "Units(KWH)\tFinal Bill(RS)" <<endl;
    for (int i = 200; i <= 1000; i = i + 200)
    {
        cout << i << "\t\t";
        cout << finalBill(i) << endl;
    }
    
}

#include<iostream>
using namespace std;

void sum(int n)
{
    int add = 0;
    for (int i = 0; i <= n; i++)
    {
        add = add + i;
    }
    cout << add <<endl;
    
}
int main()
{
    int input;
    cout << "Enter n: ";
    cin >> input;

    sum(input);
    sum(input);
    return 0;


}
#include<iostream>
using namespace std;
int continuee(int);
int main()
{
    int n;
    cout << "Enter n: " << endl;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        if (continuee(i))
        {
            continue;;
        }
        cout << i << endl;
    }
    
    
}

int continuee(int n)
{
    return n%17==0;

}
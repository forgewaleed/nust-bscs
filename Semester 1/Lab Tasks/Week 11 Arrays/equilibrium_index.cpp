#include<iostream>
const int SIZE = 10;
using namespace std;
int main()
{
	int sum = 0;
	int elements[10] = { 2, 4, 1, 3, 5, 2, 1, 4, 2, 1 };
	for (int i = 0; i < SIZE; i++)
	{
		sum += elements[i];
	}
	int left_sum = 0; //because there exists no elements to the end of left
	int right_sum;
	bool found = false;
	for (int i = 0; i < SIZE-1; i++)
	{
		right_sum = sum - left_sum - elements[i]; //this will calculate the right sum
		if (right_sum == left_sum)
		{
			cout << i << endl;
			found = true;
		}
		
		left_sum += elements[i];
	}

	if (found == false)
		cout << "No Such Elements Exists" << endl;
	
	return 0;

}
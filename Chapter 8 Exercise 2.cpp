// Chapter 8 Exercise 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void displayGreater(int numbers[], int size, int n);

int main()
{
	const int SIZE = 5;
	int numbers[SIZE];
	int n;
	for (int i = 0; i < SIZE; i++)
	{
		cout << "Enter number " << (i + 1) << ": ";
		cin >> numbers[i];
	}
	cout << "Enter a number to compare against: ";
	cin >> n;
	displayGreater(numbers, SIZE, n);
	return 0;
}
void displayGreater(int numbers[], int size, int n)
{
	cout << "The numbers greater than " << n << " are: ";
	for (int i = 0; i < size; i++)
	{
		if (numbers[i] > n)
		{
			cout << numbers[i] << " ";
		}
	}
	cout << endl;
}
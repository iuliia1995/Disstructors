#include "Arr.h"
#include <iostream>
#include <cstdlib>

using namespace std;


Arr::Arr(int size) : size(size)
{
	arr = new int[size];
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 100;
	}
}

Arr::~Arr()
{
	delete[] arr;
}

void Arr::print() const
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}
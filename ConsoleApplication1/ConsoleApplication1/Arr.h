#pragma once

#ifndef ARR_H
#define ARR_H

class Arr
{
private:
	int size;
	int* arr;
public:
	Arr(int size); //Конструктор с паметром размера
	~Arr();

	void print() const;
};

#endif 
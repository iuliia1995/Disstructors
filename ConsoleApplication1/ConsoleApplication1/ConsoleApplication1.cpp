#include <iostream>
using namespace std;

//class Array
//{
//private:
//    int *arr;
//    int sizeOfArray;
//public:
//    Array(int size)
//    {
//        sizeOfArray = size;
//
//        arr = new int[sizeOfArray];
//
//        for (int i = 0; i < size; i++)
//        {
//            arr[i] = 0;            
//        }
//        cout << "Массив создан " << endl;
//    }
//    void print()
//    {
//        for (int i = 0; i < sizeOfArray; i++)
//        {
//            cout << arr[i];
//        }
//    }
//    //Деструктор для освобождения помяти(обычно их прописывают)
//    ~Array()
//    {
//        delete[] arr;
//        cout << "Память подчищена";
//    }
//};
//
//int main()
//{
//    setlocale(0, "");
//    Array numbers(10);
//    numbers.print();
//
//    return 0;
//    std::cout << "Hello World!\n";
//}
//


//class Array
//{
//private:
//    int* arr;
//    int sizeOfArray;
//public:
//    Array() 
//    {
//        sizeOfArray = 10; 
//        arr = new int[sizeOfArray];
//        for (int i = 0; i < sizeOfArray; i++)
//        {
//            arr[i] = 0;
//        }
//        cout << "Массив создан " << endl;
//    }
//
//    Array(int size)
//    {
//        sizeOfArray = size;
//        arr = new int[sizeOfArray];
//        for (int i = 0; i < sizeOfArray; i++)
//        {
//            arr[i] = 0;
//        }
//        cout << "Массив создан (" << sizeOfArray << ") << endl";
//    }
//
//    // Деструктор
//    ~Array()
//    {
//        delete[] arr;
//        cout << "Память подчищена" << endl;
//    }
//};
//
//int main()
//{
//    setlocale(0, "");
//    Array arr[10]; 
//    std::cout << "Hello World!\n";

//------------------------------------------------------------------------------------------------------

// 1) Создайте сласс Car с полями цвет и год выпуска
// хранените экземпляры этого класса в массиве или списке, 
// при этом используйте конструктор и деструктор

// Из методов по сути только GetInfo(), но при желании
// можете сделать SetInfo(), вставив данные из консоли
// в таком случае

//#include <string>
//
//class Car
//{
//private:
//	string color;
//	int year;
//
//public:
//	Car(const string& c, int y) : color(c), year(y)
//	{
//		cout << "Машинку создали " << color << " , годом " << year << endl;
//	}
//
//	~Car()
//	{
//		cout << "Машинку удаляем " << color << " , " << year << endl;
//	}
//
//	void getInfo() const
//	{
//		cout << "Цвет " << color << ", год " << year << endl;
//	}
//
//	void setInfo()
//	{
//		cout << "Введите цвет авто и год выпуска" << endl;
//		cin >> color, year;
//	}
//};
//
//int main()
//{
//	setlocale(0, "");
//	system("chcp 1251");
//
//	const int numCars = 3;
//	Car* cars[numCars];
//
//	for (int i = 0; i < numCars; i++)
//	{
//		cout << "Введите данные авто " << (i + 1) << endl;
//		cars[i] = new Car("", 0);
//		cars[i]->setInfo();
//	}
//
//	cout << "Инфа авто " << endl;
//	for (int i = 0; i < numCars; i++)
//	{
//		cars[i]->getInfo();
//	}
//
//	for (int i = 0; i < numCars; i++)
//	{
//		delete cars[i];
//	}
//
//	return 0;
//}

//----------------------------------------------------------------------------------------------

// 2)Созадйте класс FileManager, который умеет открывать файл(условно)
// Те cout << «Я открыл файл»;
// Cout << «Я закрыл файл»;

// И если программа получаем имя файла(FileName.txt) и файл соответсвенно
// открылся, пишем …
// Если пользователь не вписал название файла(нажал в терминале Enter например),
// То программа уйдёт в отказ.

// НИКАКОЙ ФАЙЛ НА САМОМ ДЕЛЕ ОТКРЫВАТЬ НЕ НАДО !!!!

// Псевдокод - из 2х сообщений


//class FileManager
//{
//private:
//	string filename;
//	bool isOpen;
//public:
//	FileManager() : isOpen(false) {}
//
//	void OpenFile(const string& fname)
//	{
//		if (fname.empty())
//		{
//			cout << "Имя файла не ввели, вам отказанно " << endl;
//		}
//		filename = fname;
//		isOpen = true;
//		cout << "Файл открыт " << filename << endl;
//	}
//	void CloseFile()
//	{
//		if (isOpen)
//		{
//			cout << "Файл закрыт " << filename << endl;
//			isOpen = false;
//		}
//	}
//
//	~FileManager()
//	{
//		if (isOpen)
//		{
//			cout << "Файл закрыт " << filename << endl;
//		}
//	}
//};
//
//int main()
//{
//	setlocale(0, "");
//
//	FileManager fm;
//
//	cout << "Введите имя файла ";
//	string userInput;
//	cin >> userInput;
//
//	if (userInput.empty())
//	{
//		cout << "Пользователь не ввел имя файла " << endl;
//		return 0;
//	}
//
//	fm.OpenFile(userInput);
//
//	return 0;
//}

//------------------------------------------------------------------------------------------------

// 3)Создайте класс Array с полями
// Size и Array*

// Где в конструкторе вы
// Заполняете массив, в методе
// Выводите его, а в деструктор
// Удаляете массив
// делать задачи делением на файлы.h  и.cpp


//#include <cstdlib>
//#include <ctime>
//#include "Arr.h"
//
//using namespace std;
//
//int main()
//{
//	setlocale(0, "");
//
//	srand(time(nullptr));
//
//	Arr arr(10);
//
//	arr.print();
//
//	return 0;
//}
#include <iostream>
#include "ListTask.h"

using namespace std;

ListTask::ListTask() : head(nullptr) {}

ListTask::~ListTask()
{
    Task* current = head;
    while (current != nullptr)
    {
        Task* toDelete = current;
        current = current->next;
        delete toDelete;
    }
}

void ListTask::addTask(int id, const string & name, const string & description, bool status)
{
    Task* newTask = new Task{ id,name,description, status,nullptr };

    if (head == nullptr)
    {
        head = newTask;
    }
    else
    {
        Task* temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newTask;
    }
}

void ListTask::deleteTaskById(int id)
{
    if (head == nullptr) return;

    if (head->id == id)
    {
        Task* toDelete = head;
        head = head->next;
        delete toDelete;
        return;
    }

    Task* current = head->next;
    Task* prev = head;

    while (current != nullptr && current->id != id)
    {
        prev = current;
        current = current->next;
    }

    if (current != nullptr)
    {
        prev->next = current->next;
        delete current;
    }
}

void ListTask::viewTasks() const
{
    if (head == nullptr)
    {
        cout << "Список задач пуст" << endl;
        return;
    }

    Task* temp = head;
    while (temp != nullptr)
    {
        cout << "ID " << temp->id << endl;
        cout << "Название " << temp->TaskName << endl;
        cout << "Описание " << temp->TaskDescription << endl;
        cout << "Статус " << temp->TasckStatus << endl;
        temp = temp->next;
    }
}

void ListTask::menu()
{
    int choice;

    do
    {
        cout << "меню " << endl;
        cout << "добавить задачу " << endl;
        cout << "удалить задачу по id " << endl;
        cout << "посмотреть все задачи " << endl;
        cout << "выйти " << endl;
        cout << "выбрать действие " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int id;
            string name, description;
            char statusChar;

            cout << "Ввести id задачи ";
            cin >> id;

            cin.ignore();

            cout << "Введите название задачи ";
            getline(cin, name);
            cout << "Описание задачи ";
            getline(cin, description);
            cout << "ввести 1 - для выполнения, 0 - для невыполнения ";
            int statInput;
            cin >> statInput;

            bool status = (statInput == 1);

            addTask(id, name, description, status);
            break;
        }
        case 2:
        {
            int id;
            cout << "Ввести id задачи для удаления ";
            cin >> id;
            deleteTaskById(id);
            break;
        }
        case 3:
            viewTasks();
            break;
        case 4:
            cout << "Выход " << endl;
            break;
        default:
            cout << "Ошибка" << endl;
        }
    } while (choice != 4);
}


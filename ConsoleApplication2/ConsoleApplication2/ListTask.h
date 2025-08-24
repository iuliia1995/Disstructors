#pragma once

#ifndef LISTTASK_H
#define LISTTASK_H

#include <string>
using namespace std;

struct Task
{
	int id;
	string TaskName;
	string TaskDescription;
	bool TasckStatus;
	Task* next;
};

class ListTask
{
private:
	Task* head;
public:
	ListTask();
	~ListTask();

	void addTask(int id, const string& name, const string& description, bool status);
	void deleteTaskById(int id);
	void viewTasks() const;
	void menu();
};

#endif


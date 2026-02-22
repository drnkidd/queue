#pragma once

struct man
{
	char name[50];
	int age;
};

struct elem
{
	man m;
	elem* next = nullptr;
};

struct queue
{
	elem* head = nullptr;
	elem* tail = nullptr;
	size_t  size = 0;
};

void enqueue(queue& queue, const char* name, int age);

bool dequeue(queue& queue, man& man);

void clear(queue& queue);
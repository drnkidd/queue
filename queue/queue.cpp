#include "queue.h"
#include <cstring>

inline man create_elem(const char* name, int age)
{
	man m;
	strcpy_s(m.name, name);
	m.age = age;
	return m;
}

void enqueue(queue& q, const char* name, int age)
{
	man newm = create_elem(name, age);
	elem* newel = new elem;
	newel->m = newm;

	if (!q.tail)
	{
		q.head = q.tail = newel;
	}
	else
	{
		q.tail->next = newel;
		q.tail = newel;
	}
	q.size++;
}

bool dequeue(queue& q, man& m)
{
	if (!q.head)
		return false;

	m = q.head->m;
	elem* rem = q.head;
	q.head = q.head->next;

	delete rem;

	if (!q.head)
		q.tail = nullptr;

	q.size--;
	return true;
}

void clear(queue& q)
{
	while (q.head)
	{
		elem* rem = q.head;
		q.head = q.head->next;
		delete rem;
	}

	q.tail = nullptr;
	q.size = 0;
}
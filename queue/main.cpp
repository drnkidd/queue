#include <iostream>
#include <fstream>
#include "queue.h"

using namespace std;

void load_data(const char* filename, queue& q1, queue& q2);
void show_data(queue& q);

void main()
{
	setlocale(LC_ALL, "RU");

	queue first;
	queue second;

	load_data("data.txt", first, second);

	cout << "Первая очередь:\n";
	show_data(first);

	cout << "Вторая очередь:\n";
	show_data(second);

	system("pause");
}

void load_data(const char* filename, queue& q1, queue& q2)
{
	ifstream f(filename);
	if (f.is_open())
	{
		bool flag = true;
		while (!f.eof())
		{
			char* man = new char[61];
			f.getline(man, 61);

			char* name = new char[50];
			int age;

			sscanf_s(man, "%49[^0-9] %d", name, 50, &age);

			if (flag)
				enqueue(q1, name, age);
			else
				enqueue(q2, name, age);
			flag = !flag;
		}
		f.close();
	}
}

void show_data(queue& q)
{
	int i = 0;
	while (q.size > 0)
	{
		man m;
		if (dequeue(q, m))
		{
			cout << ++i << ".\t" << "\tВозраст:" << m.age << "\n";
		}
	}
}
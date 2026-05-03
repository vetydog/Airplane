#pragma once
#include <iostream>
class Airplane
{
	char type[40];
	int passengers;
	int maxPassengers;
public:
	Airplane();
	Airplane(const char* t, int p, int mp);
	Airplane(const Airplane& obj);
	~Airplane();

	void setType(const char* t);
	void setPassengers(int p);
	void setMaxPassengers(int mp);

	const char* getType();
	int getPassengers();
	int getMaxPassengers();

	bool operator==(const Airplane& obj) const;
	Airplane& operator++();
	Airplane& operator--();
	bool operator>(const Airplane& obj) const;

	void show() const;

};


#include "Airplane.h"

Airplane::Airplane() : Airplane{ "-",0,10 } {};
Airplane::Airplane(const char* t, int p, int mp) : passengers(p), maxPassengers(mp) {
	strcpy_s(type, 40, t);
}

Airplane::Airplane(const Airplane& obj) {
	if (obj.type) {
		strcpy_s(type, 40, obj.type);
	}
	passengers = obj.passengers;
	maxPassengers = obj.maxPassengers;
}
Airplane::~Airplane() {

}

void Airplane::setType(const char* t) {
	strcpy_s(type, 40, t);
}
void Airplane::setPassengers(int p) {
	passengers = p;
}
void Airplane::setMaxPassengers(int mp) {
	maxPassengers = mp;
}

const char* Airplane::getType() {
	return type;
}
int Airplane::getPassengers() {
	return passengers;
}
int Airplane::getMaxPassengers() {
	return maxPassengers;
}

bool Airplane::operator==(const Airplane& obj) const {
	return strcmp(this->type, obj.type) == 0;
}

Airplane& Airplane::operator++() {
	++passengers;
	return *this;
}
Airplane& Airplane::operator--() {
	--passengers;
	return *this;
}
bool Airplane::operator>(const Airplane& obj) const {
	return this->maxPassengers > obj.maxPassengers;
}

void Airplane::show() const {
	std::cout << "Type: " << type
		<< "\nPassengers: " << passengers
		<< "\nMax passengers: " << maxPassengers
		<< std::endl;
	}

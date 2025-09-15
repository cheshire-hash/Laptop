#include "Laptop.h"
#include <iostream>
using namespace std;

Laptop::Laptop()
{
	model = nullptr;
	color = nullptr;
	size = 0.0;
	price = 0.0;
}

Laptop::Laptop(const char* model, const char* color, double size, double price)
{
	this->model = new char[strlen(model) + 1];
	strcpy_s(this->model, strlen(model) + 1, model);
	this->color = new char[strlen(color) + 1];
	strcpy_s(this->color, strlen(color) + 1, color);
	this->size = size;
	this->price = price;
}

Laptop::~Laptop()
{
	delete[] model;
	delete[] color;
}

const char* Laptop::getModel()
{
	return model;
}

const char* Laptop::getColor()
{
	return color;
}

double Laptop::getSize()
{
	return size;
}

double Laptop::getPrice()
{
	return price;
}

void Laptop::setModel(const char* model)
{
	this->model = new char[strlen(model) + 1];
	strcpy_s(this->model, strlen(model) + 1, model);
}

void Laptop::setColor(const char* color)
{
	this->color = new char[strlen(color) + 1];
	strcpy_s(this->color, strlen(color) + 1, color);
}

void Laptop::setSize(double size)
{
	this->size = size;
}

void Laptop::setPrice(double price)
{
	this->price = price;
}

void Laptop::Print()
{
	cout << "Model: " << model << endl;
	cout << "Color: " << color << endl;
	cout << "Size: " << size << endl;
	cout << "Price: $" << price << endl;
}

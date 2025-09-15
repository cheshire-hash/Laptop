#pragma once
class Laptop
{
	char* model;
	char* color;
	double size;
	double price;
public:
	Laptop();
	Laptop(const char* model, const char* color, double size, double price);
	~Laptop();

	const char* getModel();
	const char* getColor();
	double getSize();
	double getPrice();

	void setModel(const char* model);
	void setColor(const char* color);
	void setSize(double size);
	void setPrice(double price);

	void Print();
};


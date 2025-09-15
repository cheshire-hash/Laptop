#include "Laptop.h"
#include <iostream>
using namespace std;

int main() {
	Laptop laptop1("Dell XPS 13", "Silver", 13.3, 999.99);
	Laptop laptop2("MacBook Air", "Space Gray", 13.3, 1199.99);
	Laptop laptop3("HP Spectre x360", "Black", 13.3, 1099.99);
	laptop1.Print();
	laptop2.Print();
	laptop3.Print();
}
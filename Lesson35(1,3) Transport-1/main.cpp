#include "Transport.h"
#include "Carriage.h"
#include "Bicycle.h"
#include "Car.h"

int main()
{
	Carriage cr1("CIGAN-RACER");
	std::cout << "Carriage:\n";
	cr1.show();


	Bicycle b1("TGV", "Enduro");
	std::cout << "Bicycle:\n";
	b1.show();

	Car car1("Jeep", "Disel", 180, 2.8);
	std::cout << "Car:\n";
	car1.show();

	return 0;
}
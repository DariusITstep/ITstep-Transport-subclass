#pragma once

#include "Transport.h"

class Car : public Transport
{
private:

	std::string model;
	std::string engine;
	size_t horsePower;
	double volume;

public:

	Car() : Car("Empty", "Empty", 100, 1.5) {}

	Car(std::string m, std::string e, size_t h, double v) :

		Transport(4, 1000, 5),
		model(!m.empty() && m.length() <= LEN ? m : "Empty"),
		engine(!e.empty() && e.length() <= LEN ? e : "Empty"),
		horsePower(h < 50 ? 50 : h),
		volume(v < 0.5 ? 0.5 : v) {}

	const std::string& getModel() const { return model; }
	const std::string& getEngine() const { return engine; }
	const size_t& getHorsePower() const { return horsePower; }
	const double& getVolume() const { return volume; }

	void setModel(const std::string& m)
	{
		if (m.empty() || m.length() > LEN) return;
		model = m;
	}

	void setEngine(const std::string& e)
	{
		if (e.empty() || e.length() > LEN) return;
		engine = e;
	}

	void setHorsePower(const size_t& h)
	{
		if (h < 50) return;
		horsePower = h;
	}

	void setVolume(const double& v)
	{
		if (v < 0.5) return;
		volume = v;
	}

	void show() const
	{
		std::cout << "Model: " << model << "\n";
		std::cout << "Engine: " << engine << " Horse power: " << horsePower << " Volume: " << volume << "\n";
		Transport::show();
	}
};
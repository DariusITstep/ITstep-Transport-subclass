#pragma once

#include <iostream>
#include <string>

class Transport
{
protected:

	size_t wheels;
	size_t maxLift;
	size_t maxPerson;

	static constexpr unsigned short LEN = 20;

public:

	Transport() : Transport(2, 80, 1) {}

	Transport(size_t w, size_t l, size_t p) :

		wheels(w < 2 ? 2 : w),
		maxLift(l < 80 ? 80 : l),
		maxPerson(p < 1 ? 1 : p) {}

	const size_t& getWheels() const { return wheels; }
	const size_t& getMaxLift() const { return maxLift; }
	const size_t& getMaxPerson() const { return maxPerson; }

	void setWheels(const size_t& w)
	{
		if (w < 2) return;
		wheels = w;
	}

	void setMaxLift(const size_t& l)
	{
		if (l < 80) return;
		maxLift = l;
	}

	void setMaxPerson(const size_t& p)
	{
		if (p < 1) return;
		maxPerson = p;
	}

	void show() const
	{
		std::cout << "Wheels: " << wheels << " Max lift: " << maxLift << " Max person: " << maxPerson << "\n";
	}
};
#pragma once

#include "Transport.h"

class Carriage : public Transport
{
private:

	std::string grade;

public:

	Carriage() : Transport(4, 500, 1), grade("Empty") {}

	Carriage(std::string g) :

		Transport(4, 1000, 10), 
		grade(!g.empty() && g.length() <= LEN ? g : "Empty") {}

	const std::string& getGrade() const { return grade; }

	void setGrade(const std::string& g)
	{
		if (g.empty() || g.length() > LEN) return;
		grade = g;
	}

	void show() const
	{
		std::cout << "Grade: " << grade << "\n";
		Transport::show();
	}
};
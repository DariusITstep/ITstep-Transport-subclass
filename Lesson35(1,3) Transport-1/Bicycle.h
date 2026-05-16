#pragma once

#include "Transport.h"

class Bicycle : public Transport
{
private:

	std::string model;
	std::string type;

public:

	Bicycle() : Bicycle("Empty", "Empty") {}

	Bicycle(std::string m, std::string t) :

		Transport(),
		model(!m.empty() && m.length() <= LEN ? m : "Empty"),
		type(!t.empty() && t.length() <= LEN ? t : "Empty") {}

	const std::string& getModel() const { return model; }
	const std::string& getType() const { return type; }

	void setModel(const std::string& m)
	{
		if (m.empty() || m.length() > LEN) return;
		model = m;
	}

	void setType(const std::string& t)
	{
		if (t.empty() || t.length() > LEN) return;
		type = t;
	}

	void show() const
	{
		std::cout << "Model: " << model << " Type: " << type << "\n";
		Transport::show();
	}
};
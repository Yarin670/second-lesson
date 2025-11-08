#pragma once

#include <string>
#include "DeviceList.h"

class User
{
private:
	unsigned int id = 0;
	std::string username;
	unsigned int age = 0;
	DevicesList devices;

public:
	void init(unsigned int id, std::string username, unsigned int age);
	void clear();
	unsigned int getID() const;
	std::string getUserName() const;
	unsigned int getAge() const;
	const DevicesList& getDevices() const;
	void addDevice(Device newDevice);
	bool checkIfDevicesAreOn() const;
};

#include <iostream>
#include "User.h"
#include <string>

/*Function inits User
* input: the data for the user
* output: none
*/
void User::init(unsigned int id, std::string username, unsigned int age)
{
	this->id = id;
	this->username = username;
	this->age = age;
	this->devices.init();
}
/*Function clears User
* input: none
* output: none
*/
void User::clear()
{
	this->devices.clear();
}
/*Function gets ID
* input: none
* output: id of the user
*/
unsigned int User::getID() const
{
	return id;
}
/*Function gets username
* input: none
* output: the username of the user
*/
std::string User::getUserName() const
{
	return username;
}
/*Function gets age
* input: none
* output: the age of the user
*/
unsigned int User::getAge() const
{
	return age;
}
/*Function gets devices
* input: none
* output: the list of devices of the user
*/
const DevicesList& User::getDevices() const
{
	return this->devices;
}
/*Function adds device to the user devices
* input: the new device to add
* output: none
*/
void User::addDevice(Device newDevice)
{
	this->devices.add(newDevice);
}
/*Function checks if all devices are on
* input: none
* output: if all devices are active or not
*/
bool User::checkIfDevicesAreOn() const
{
	DeviceNode* current = this->devices.get_first();
	while (current != nullptr)
	{
		if (!current->get_data().isActive())
		{
			return false;
		}
		current = current->get_next();
	}
	return true;
}
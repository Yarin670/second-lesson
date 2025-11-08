#include <iostream>
#include <string>
#include "Device.h"

/*Function inits the device
* input: the id, the type, the os
* output: none
*/
void Device::init(unsigned int id, DeviceType type, std::string os)
{
	this->id = id;
	this->type = type;
	this->os = os;
	this->active = true;
}


/*Function gets the id of the device
* input: none
* output: the id
*/
unsigned int Device::getID() const
{
	return id;
}

/*Function gets the type of the device
* input: none
* output: the type
*/
DeviceType Device::getType() const
{
	return type;
}


/*Function gets the os of the device
* input: none
* output: the os
*/
std::string Device::getOS() const
{
	return os;
}


/*Function checks if the device is active
* input: none
* output: if the device is active(true or false)
*/
bool Device::isActive() const
{
	return active;
}


/*Function activates the device
* input: none
* output: none
*/
void Device::activate()
{
	active = true;
}


/*Function deactivates the device
* input: none
* output: none
*/
void Device::deactivate()
{
	active = false;
}
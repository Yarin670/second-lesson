#include <iostream>
#include "SocialNetwork.h"


/*Function inits the socialnetwork
* input: the name of the network and the minimum age required to join
* output: none
*/
void SocialNetwork::init(const std::string& networkName, int minAge)
{
	this->networkName = networkName;
	this->minAge = minAge;
}
/*Function clears the socialnetwork
* input: none
* output: none
*/
void SocialNetwork::clear()
{
	profiles.clear();
}
/*Function gets the name of the socialnetwork
* input: none
* output: the name of the socialnetwork
*/
std::string SocialNetwork::getNetworkName() const
{
	return networkName;
}
/*Function gets the minimum age required to join the socialnetwork
* input: none
* output: the minimum age required to join the socialnetwork
*/
int SocialNetwork::getMinAge() const
{
	return minAge;
}
/*Function adds a profile to the socialnetwork
* input: the profile to add
* output: if the profile was added successfully
*/
bool SocialNetwork::addProfile(const Profile& profile)
{
	if (profile.getOwner().getAge() < minAge)
	{
		return false;
	}
	return profiles.add(profile);
}
/*Function gets all windows devices in the socialnetwork
* input: none
* output: all windows devices in the socialnetwork
*/
std::string SocialNetwork::getWindowsDevices() const
{
	std::string result;

	for (ProfileNode* current = profiles.get_first(); current != nullptr; current = current->get_next())
	{
		const DevicesList& devices = current->get_data().getOwner().getDevices();
		
		for (DeviceNode* deviceNode = devices.get_first(); deviceNode != nullptr; deviceNode = deviceNode->get_next())
		{
			const Device& device = deviceNode->get_data();
			
			std::string os = device.getOS();
			if (os == WINDOWS7 || os == WINDOWS10 || os == WINDOWS11)
			{
				if (!result.empty())
				{
					result += ", ";
				}
				result += "[" + std::to_string(device.getID()) + ", " + os + "]";
			}
		}
	}
	return result;
}
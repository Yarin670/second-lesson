#pragma once
#include <string>
#include "ProfileList.h"

class SocialNetwork
{
private:
	std::string networkName;
	int minAge;
	ProfileList profiles;

public:
	void init(const std::string& networkName, int minAge);
	void clear();
	std::string getNetworkName() const;
	int getMinAge() const;	
	bool addProfile(const Profile& profile);
	std::string getWindowsDevices() const;

};

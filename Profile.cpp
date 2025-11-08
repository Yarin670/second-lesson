#include "Profile.h"
#include <iostream>
#include <string>

/*Function inits the profile
* input: the owner user
* output: none
*/
void Profile::init(const User& ownerUser)
{
	owner = ownerUser;
	page.init();
	friends.init();
}

/*Function clears the profile
* input: none
* output: none
*/
void Profile::clear()
{
	friends.clear();
	page.clearPage();
}

/*Function sets the status
* input: the status
* output: none
*/
void Profile::setStatus(const std::string new_status)
{
	page.setStatus(new_status);
}
/*Function adds a post to the profile
* input: the post
* output: none
*/
void Profile::addPostToProfilePage(const std::string post)
{
	page.addLineToPosts(post);
}
/*Function adds a friend to the profile
* input: the friend to add
* output: none
*/
void Profile::addFriend(const User& friend_to_add)
{
	friends.add(friend_to_add);
}
/*Function gets the profile page
* input: none
* output: returns the profile page as a string
*/
std::string Profile::getPage() const
{
	std::string result = "Status: " + page.getStatus() + "\n";
	result += "*******************\n";
	result += "*******************\n";
	std::string posts = page.getPosts();
	if (posts != "")
	{
		result += posts + "\n";
	}
	return result;
}
/*Function gets the owner of the profile
* input: none
* output: the owner user
*/
const User& Profile::getOwner() const
{
	return owner;
}
/*Function gets the friends of the profile
* input: none
* output: the friends
*/
std::string Profile::getFriends() const
{
	std::string result = "";
	
	for (UserNode* node = friends.get_first(); node != nullptr; node = node->get_next())
	{
		if (result != "")
		{
			result += ",";
		}
		result += node->get_data().getUserName();
	}
	return result;
}

/*Function gets the friends with the same name length as the owner
* input: none
* output: the friends
*/
std::string Profile::getFriendsWithSameNameLength() const
{
	std::string result = "";
	unsigned int ownerNameLength = owner.getUserName().length();
	for (UserNode* node = friends.get_first(); node != nullptr; node = node->get_next())
	{
		const std::string& name = node->get_data().getUserName();

		if (name.length() == ownerNameLength)
		{
			if (result != "")
			{
				result += ",";
			}
			result += name;
		}
	}
	return result;
}
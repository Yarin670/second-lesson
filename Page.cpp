#include <iostream>
#include "Page.h"
#include <string>


/*Function inits the page and sets defult
* input: none
* output: none
*/
void Page::init()
{
	status = "";
	posts = "";
}

/*Function gets the posts
* input: none
* output: the posts
*/
std::string Page::getPosts() const
{
	return posts;
}
/*Function gets the status
* input: none
* output: the status
*/
std::string Page::getStatus() const
{
	return status;
}
/*Function clears the page
* input: none
* output: none
*/
void Page::clearPage()
{
	status = "";
	posts = "";
}
/*Function sets the status
* input: the status to set
* output: none
*/
void Page::setStatus(std::string new_status)
{
	status = new_status;
}
/*Function adds a line to the posts
* input: the line to add
* output: none
*/
void Page::addLineToPosts(std::string new_line)
{
	if (posts != "")
	{
		posts += "\n";
	}
	posts += new_line;
}
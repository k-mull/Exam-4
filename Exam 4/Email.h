#ifndef EMAIL_H
#define EMAIL_H
#include <iostream>
using namespace std;
class Email
{
private:
	string email;
public:
	Email();
	Email(string email);
	void emailValidator();

	class emailException
	{
	private:
		string message;
	public:
		emailException(string message);
	};

};
#endif


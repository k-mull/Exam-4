#include <iostream>
#include "Email.h"
#include "Die.h"
#include <vector>
using namespace std;
template <class T>	
void consoleLog(T message);
vector<int> recursiveFunction(Die die, vector<int> vec);
int main()
{
	srand(time(0));

	Email myEmail;
	try 
	{
		myEmail.emailValidator();
	}
	catch (Email::emailException)
	{
		cout << "invalid email" << endl; 
		myEmail.emailValidator();
	}

	Die myDie;
	myDie.roll();
	consoleLog(myDie);
	cout << endl;

	string myMessage = "Have a nice day! ";
	consoleLog(myMessage);
	cout << endl; 

	double myDouble = 3.33;
	consoleLog(myDouble);
	cout << endl;

	int myInt = 3;

	consoleLog(myInt);
	cout << endl; 


	Die myNewDie;

	myNewDie.setSides(365);

	vector<int> vector;
	
	vector = recursiveFunction(myNewDie, vector);



		for (int roll : vector)
		{

			cout << roll << " ";

		}
		
	
}
template <class T>
void consoleLog(T message)
{
	cout << message;
}
vector<int> recursiveFunction(Die die, vector<int> vec)
{
	

		int number = die.roll();
		if (find(vec.begin(), vec.end(), number) != vec.end())
		{
			cout << "the value of the die is in the vector. " << endl;
			return vec;

		}
		else
		{

			cout << "the value of the die is not in the vector, the value of the die is :" << number << endl;
			vec.push_back(number);
			return recursiveFunction(die, vec);
		}

	
	
	
}
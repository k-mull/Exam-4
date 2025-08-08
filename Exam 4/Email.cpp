#include "Email.h"
Email::Email()
{
	email = "kmull@cub.uca";
}
Email::Email(string email) {
	this->email = email;
}
Email::emailException::emailException(string message)
{ 
    this->message = message;
}
void Email::emailValidator()
{
    const int x = 25;
    char input[x];
    int size;
    char* ptr = nullptr;
    char* ptr2 = nullptr;
    
    cout << "enter your email address " << endl;
    cin.getline(input, x);
    size = strlen(input);

    for (int i = 0; i < size; i++)
    {
        ptr = strstr(input, "@"); 
        if (ptr != nullptr)
        {
            break;
        }
    }

    for (int i = 0; i < size; i++)
    {
        ptr2 = strstr(input, "."); 
        if (ptr2 != nullptr && &ptr2 > &ptr)
        {
            break;
        }
    }
    
    if (ptr != nullptr) 
    { 
        if (ptr2 != 0 && &ptr2 > &ptr)
        {
            cout << "Email accepted." << endl; 
        }

        else
        {
            cout << "email does not contain . or @ is at beginning" << endl;
            throw emailException("Email does not contain . or @ at beginning");
        }
        
    }
   
    else 
    {
        cout << "Missing @ symbol\n";
        throw emailException("Email does not contain @ ");
    }



  
}



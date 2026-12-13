#include <iostream>
#include <cstdlib>
#include <limits>
#include <string>
#include "person_info.h"
#include "library.h"

using namespace std;

//reads a number from the user
//if the user enters something that is not a number, it clears the input and returns 0
int read_choice()
{
    int choice = 0;
    if (!(cin >> choice))
    {
        if (cin.eof())
        {
            exit(0);
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        choice = 0;
    }
    return choice;
}

int main()
{
    library user;
    person_info person;
    string inUser,inPass;
    int Choice1;
    bool t=false;
    bool d=false;
    cout << "Welcome to our library!\n";
    cout << "Operating hours: 11am - 10pm Tuesday - Sunday\n\n\n\n";

    do {
        cout << "\n1. Register\n";
        cout << "2. Log In\n";
        cout << "3. Exit\n";
        cout << "please enter a number"<<endl;
        Choice1 = read_choice();

        if (Choice1 == 1)
        {
            person.register_user();
        }

        else if (Choice1 == 2)
        {
            cout << "\nUsername: ";
            cin >> inUser;
            cout << "Password: ";
            cin >> inPass;
            t = person.login(inUser , inPass);
            if(t)
            {
                break;
            }

        }

        else if (Choice1 == 3)
        {
            cout << "Exiting now...\n";
            return 0;
        }

        else if (Choice1 < 1 || Choice1 > 3)
        {
            cout << "Please choose a number from the menu!" << endl;
        }

    } while (Choice1 != 3);



    if(t)
    {
        int Choice2;
        cout << "Remember,If you want to reserve any book,\nFirst check if the book exists in the library or not"<<endl;
        do
        {

            cout << "1. searching book"<<endl;
            cout << "2. reserve a book"<<endl;
            cout << "3. returning book"<<endl;
            cout << "4. Logout"<<endl;
            cout << "please enter a number"<<endl;
            Choice2 = read_choice();

            if (Choice2 == 1)
            {
                d = user.search();
            }
            else if (Choice2 == 2)
            {
                if(d)
                {
                    user.reserve(inUser);
                }
                else
                {
                    cout << "Please search for the book first."<<endl;
                }
            }
            else if (Choice2 == 3)
            {
                user.returning(inUser);
            }
            else if (Choice2 == 4)
            {
                cout << "Logging out.....\n\n";
                cout << endl;
            }
            else
            {
                cout << "Please choose a number from the menu!" << endl;
            }
        } while (Choice2 != 4);
    }


}

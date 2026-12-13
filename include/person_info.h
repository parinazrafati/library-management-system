#ifndef PERSON_INFO_H
#define PERSON_INFO_H
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;
class person_info
{
private :
    string username;
    string birthdate;
    string first_name;
    string last_name;
    string password;

public :
    //function for setting the username and pass
    //called when ever the user attends to login
    string setting_login_info(string loggedin_username= " " ,string loggedin_password= " "){
        this->username = loggedin_username;
        this->password = loggedin_password;
        return loggedin_username;
    }


    //function for registering the user info
    void register_user()
    {

        ofstream myfile1("userpass.txt", ios::app);
        if (!myfile1.is_open()) {
            cout << "could not open file \n";
            return;
        }

        cout<<"enter your first name:"<<endl;
        cin>>first_name;
        cout<<"enter your last name:"<<endl;
        cin>>last_name;
        cout<<"enter your birthdate:"<<endl;
        cin>>birthdate;
        cout<<"enter username:"<<endl;
        cin>>username;
        cout<<"enter password:"<<endl;
        cin >> password;
        cout<<"registered successfully"<<endl;
        myfile1 <<username<<"  "<<password<<"  "<<first_name<<"  "<<last_name<<"  "<<birthdate<<endl;
        myfile1.close();

    }



    //Log in page
    bool login(string inUser,string inPass)
    {
        bool status = false;
        if (CheckCredentials(inUser, inPass) == true)
        {
            cout << "Welcome, " <<inUser<< endl;
            setting_login_info(inUser,inPass);
            status = true;
        }

        return status;
    }

    //this function takes the input username and pass
    //and checks if it matches with any of the database in our txt file.
    bool CheckCredentials(const string& inUser, const string& inPass)
    {
        string line = "  ";
        ifstream myfile1("userpass.txt");
        bool status = false;
        while (getline(myfile1,line)){
            stringstream iss(line);
            iss>>username>>password;
            if (inUser == username && inPass == password) {
                cout << "Login Successfully!"<< endl;
                status = true;
                break;
            }
        }

        if (!status) {
            cout << "InValid UserName And Password"<< endl;
        }

        return status;
    }

};
#endif

#ifndef LIBRARY_H
#define LIBRARY_H
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;
class library
{
    //private attributes of class
    private:
        string title;
        string shelf_num;
        string authors;
        string edition;
        string publisher;
        string published_year;
        string ISBN;
        string length;
        string subjects;
        string status_book;
        string user_Id;


    public:

        //this function search for the book and checks if it exists in the library or not
        bool search()
        {

            int choice1=0;
            int choice2=0;
            int choice3=0;
            int choice4=0;
            string s;
            cout<<"Here is our Menu!\nTitle -Authors - Publisher - Published_year"<<endl;
            cout<<"If you don't want to search according to any feature put 0 and if you do put 1"<<endl;
            cout<<"For exp: if you want to search for title and published year, Enter 1 0 0 1"<<endl;
            cin>>choice1>>choice2>>choice3>>choice4;
            string line = " ";
            ifstream myfile3("books.txt");
            bool status = false;
            if(choice1==1 && choice2==0 && choice3==0 && choice4==0)
            {
                cout << "Enter the title of the book you are looking for";
                cin >> s;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title;
                    if (s == title ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice2==1 && choice1==0 && choice3==0 && choice4==0)
            {
                cout << "Enter the name of the authors of book you are looking for";
                cin >> s;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors;
                    if (s == authors ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice3==1 && choice2==0 && choice1==0 && choice4==0)
            {
                cout << "Enter the publisher of the book you are looking for";
                cin >> s;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher;
                    if (s == publisher ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice4==1 && choice2==0 && choice3==0 && choice1==0)
            {
                cout << "Enter the published year of the book you are looking for";
                cin >> s;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == published_year ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice2==1 && choice3==0 && choice4==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the author's name: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors;
                    if (s == title && s1 == authors ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice3==1 && choice2==0 && choice4==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the publisher's name: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher;
                    if (s == title && s1 == publisher ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice4==1 && choice3==0 && choice2==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the published's year: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == title && s1 == published_year ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice2==1 && choice3==1 && choice1==0 && choice4==0)
            {
                cout << "Enter the name of the authors of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the publisher's name: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher;
                    if (s == authors && s1 == publisher ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice2==1 && choice4==1 && choice3==0 && choice1==0)
            {
                cout << "Enter the name of the authors of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the published year: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == authors && s1 == published_year ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice3==1 && choice4==1 && choice1==0 && choice2==0)
            {
                cout << "Enter the name of the publisher of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the published year: ";
                cin>>s1;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher>>published_year;
                    if (s == publisher && s1 == published_year ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice2==1 && choice3==1 && choice4==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the authors's name: ";
                cin>>s1;
                string s2;
                cout << "Enter the publisher's name: ";
                cin>>s2;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher;
                    if (s == title && s1 == authors && s2 == publisher ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice2==1 && choice4==1 && choice3==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the authors's name: ";
                cin>>s1;
                string s2;
                cout << "Enter the published year: ";
                cin>>s2;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == title && s1 == authors && s2 == published_year ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==1 && choice3==1 && choice4==1 && choice2==0)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the publisher's name: ";
                cin>>s1;
                string s2;
                cout << "Enter the published year: ";
                cin>>s2;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == title && s1 == publisher && s2 == published_year ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice2==1 && choice3==1 && choice4==1 && choice1==0)
            {
                cout << "Enter the name of the authors of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the publisher's name: ";
                cin>>s1;
                string s2;
                cout << "Enter the published year: ";
                cin>>s2;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s == authors && s1 == publisher && s2 == published_year ) {
                        cout << "The title of the book is:" << title << endl;
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1 == 1 && choice2==1 && choice3==1 && choice4==1)
            {
                cout << "Enter the title of the book you are looking for: ";
                cin >> s;
                string s1;
                cout << "Enter the authors name: ";
                cin>>s1;
                string s2;
                cout << "Enter the publisher's name: ";
                cin>>s2;
                string s3;
                cout << "Enter the published year: ";
                cin>>s3;
                while (getline(myfile3,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year;
                    if (s==title && s1 == authors && s2 == publisher && s3 == published_year ) {
                        cout << "The book was Successfully found!"<< endl;
                        status = true;
                        break;
                    }
                }

                if (!status) {
                    cout << "The book doesn't exist"<< endl;
                }

            }

            if(choice1==0 && choice2==0 && choice3==0 && choice4==0)
            {
                cout << "Please choose at least one feature to search by."<< endl;
            }

            return status;

        }

        //this function reserves the book the user wants
        //if the user has 2 or more books borrowed in their account it doesnt reserves the book
        //it also changes the user id in the books.txt file to the logged in account
        //and changes the attribute status_book from free to reserved
        void reserve(string username_account)
        {
            string b;
            string n;
            bool d = false;
            bool found = false;
            cout<<"To continue reserving any book enter yes or no:(yes/no) "<<endl;
            cin>>b;
            if(b!="yes")
            {
                return;
            }
            cout << "Enter the title of the book you want to reserve: "<<endl;
            cin>>n;
            string line = " ";
            ifstream read_line;
            read_line.open("books.txt");
            vector<string> lines;
            while(getline(read_line,line))
            {
                lines.push_back(line);
            }

            if(b=="yes")
            {
                int line_num=0;
                string line1;
                ifstream read_line;
                read_line.open("books.txt");
                while (getline(read_line,line)){
                    stringstream iss(line);
                    iss >>title >>shelf_num>> authors >> edition >> publisher >> published_year >> ISBN >> length >> subjects >> status_book >> user_Id ;
                    if(n == title)
                    {
                        found = true;
                        if (status_book == "free"){
                            d=maxbook(username_account);
                            if(d)
                            {
                                //the user id and the status are the last two words of the line
                                size_t pos2=line.rfind(user_Id);
                                line1 = line.replace(pos2 ,user_Id.length() ,username_account);
                                size_t pos1=line.rfind(status_book,pos2);
                                line1 = line.replace(pos1,status_book.length(),"reserved");
                                cout<<"the book has been reserved"<<endl;
                                break;

                            }
                            else
                            {
                                cout <<"Sorry!"<<endl;
                                cout<<"The maximum number of book you could borrowed, reached!"<<endl;
                                cout<<"You can only borrow maximum of 2 books."<<endl;
                            }
                        }

                        else if(status_book == "reserved")
                        {
                            cout <<"Sorry!The book is borrowed by someone else"<<endl;
                        }
                    }
                    line_num++;
                }

                if(!found)
                {
                    cout<<"The book doesn't exist"<<endl;
                }

                //this if clause is written to check if anything has been changed so it changes the file
                //if no book has been borrowed so the file remains as it was
                if(d)
                {
                    ofstream output("books.txt");
                    for(size_t i=0;i<lines.size() ; i++)
                    {

                        if(i!=(size_t)line_num)
                        {
                            output<<lines[i] << endl;
                        }
                        else
                        {
                            output<<line1<< endl;
                        }

                    }
                    output.close();
                }
            }

        }


        //checks if the user had 2 or more books or not
        bool maxbook(string username_account)
        {
            int count=0;
            string line = " ";
            ifstream myfile3("books.txt");
            bool status=false;
            //local variables are used here so that the attributes of the class,
            //which reserve() is still using, are not overwritten
            string word, borrower;
            while (getline(myfile3,line)){
                stringstream iss(line);
                for(int i=0;i<10;i++)
                {
                    iss>>word;
                }
                iss>>borrower;
                if (borrower == username_account){
                    count++;
                }
            }
            if (count < 2)
            {
                status=true;
            }
            return status;

        }


        //this function returns the book
        //it changes the user_id from the logged in user to Null
        //it also changes the status_book from reserved to free so that other people can borrow it
        void returning(string username_account)
        {
            int line_num=0;
            string s;
            cout<<"Enter the title of the book you want to return: "<<endl;
            cin>>s;
            string line = " ";
            string line1;
            ifstream myfile3("books.txt");
            bool found=false;
            bool returned=false;
            ifstream read_line;
            read_line.open("books.txt");

            //here we put all the lines in the file into a vector
            //therefore we can use this vector to re-write on the file
            vector<string> lines;
            while(getline(read_line,line))
            {
                lines.push_back(line);
            }
            while (getline(myfile3,line)){
                stringstream iss(line);
                iss>>title >>shelf_num>> authors >> edition >> publisher >> published_year >> ISBN >> length >> subjects >> status_book >> user_Id ;
                if (s==title){
                    found=true;
                    //a user can only return a book that they have borrowed
                    if (user_Id == username_account){
                        //the user id and the status are the last two words of the line
                        size_t pos2=line.rfind(user_Id);
                        line1 = line.replace(pos2 ,user_Id.length() ,"NULL");
                        size_t pos1=line.rfind(status_book,pos2);
                        line1 = line.replace(pos1,status_book.length(),"free");
                        cout<<"thank you!\nThe book has been returned!"<<endl;
                        returned=true;
                    }
                    else
                    {
                        cout<<"You have not borrowed this book."<<endl;
                    }
                    break;
                }
                line_num++;
            }

            if(!found)
            {
                cout<<"The book doesn't exist"<<endl;
            }

            //the file is only re-written if a book has been returned
            if(returned)
            {
                ofstream output("books.txt");
                for(size_t i=0;i<lines.size() ; i++)
                {

                    if(i!=(size_t)line_num)
                    {
                        output<<lines[i] << endl;
                    }
                    else
                    {
                        output<<line1<< endl;
                    }

                }
                output.close();
            }

        }

};

#endif
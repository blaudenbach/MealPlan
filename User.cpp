//Implementation file for User class

#include "User.h"

//Default constructor
User::User()
{
    id = 0;
    username = "";
    password = "";
    heightM = 0;
    weightKG = 0;
}

//Constructor with parameters
User::User(const int& idn, const string& name, const string& pw, const float& hght, const float& wght)
{
    id = idn;
    username = name;
    password = pw;
    heightM = hght;
    weightKG = wght;
}

//
//Private member functions
//

//Function to set user's password
void User::setPassword(const string& pw)
{
    password = pw;
}

//Function to get user's password
string User::getPassword() const
{
    return password;
}

//
//Public member functions
//

//Function to set user id number
void User::setId(const int& idn)
{
    id = idn;
}

//Function to get user id number
int User::getId() const
{
    return id;
}

//Function to set username
void User::setUsername(const string& name)
{
    username = name;
}

//Function to get username
string User::getUsername() const
{
    return username;
}

//Function to set user height in M
void User::setHeight(const float& hght)
{
    heightM = hght;
}

//Function to get user height in M
float User::getHeight() const
{
    return heightM;
}

//Function to set user weight in KG
void User::setWeight(const float& wght)
{
    weightKG = wght;
}

//Function to get user weight in KG
float User::getWeight() const
{
    return weightKG;
}

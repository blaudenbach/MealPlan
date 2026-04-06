//Header file for user class

#ifndef USER_H
#define USER_H

#include <string>

using namespace std;

class User
{
    private:
        //Private data members
        int id;
        string username;
        string password;
        float heightM;
        float weightKG;

        //Private member functions
        void setPassword(const string& pw);
        string getPassword() const;
    public:
        //Constructors
        User();
        User(const int& idn, const string& name, const string& pw, const float& hght, const float& wght);

        //Public member functions
        void setId(const int& idn);
        int getId() const;
        void setUsername(const string& name);
        string getUsername() const;
        void setHeight(const float& hght);
        float getHeight() const;
        void setWeight(const float& wght);
        float getWeight() const;
};

#include "User.cpp"

#endif
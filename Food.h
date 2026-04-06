//Header file for food class

#ifndef FOOD_H
#define FOOD_H

#include <string>

using namespace std;

class Food
{
    private:
        //Private data members
        int id;
        string name;
        string type;
        int calories;
        int gramsFat;
        int gramsCarbs;
        int gramsProtein;
        int gramsSugar;
        float gramsSodium;
        int gramsFiber;
        string servingSize;

    public:
        //Constructors
        Food();
        Food(const int& idn, const string& nam, const string& typ, const int& cal, const int& fat, const int& carbs, const int& protein, const int& sugar, const float& sodium, const int& fiber, const string& sSize);

        //Public member functions
        void setId(const int& idn);
        int getId() const;
        void setName(const string& nam);
        string getName() const;
        void setType(const string& typ);
        string getType() const;
        void setCalories(const int& cal);
        int getCalories() const;
        void setFat(const int& fat);
        int getFat() const;
        void setCarbs(const int& carbs);
        int getCarbs() const;
        void setProtein(const int& protein);
        int getProtein() const;
        void setSugar(const int& sugar);
        int getSugar() const;
        void setSodium(const float& sodium);
        float getSodium() const;
        void setFiber(const int& fiber);
        int getFiber() const;
        void setServingSize(const string& sSize);
        string getServingSize() const;

};

#include "Food.cpp"

#endif
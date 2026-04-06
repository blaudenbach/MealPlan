//Implementation file for Food class

#include "Food.h"

//Default constructor
Food::Food()
{
    id = 0;
    name = "";
    type = "";
    calories = 0;
    gramsFat = 0;
    gramsCarbs = 0;
    gramsProtein = 0;
    gramsSugar = 0;
    gramsSodium = 0;
    gramsFiber = 0;
    servingSize = "";
}

//Constructor with parameters
Food::Food(const int& idn, const string& nam, const string& typ, const int& cal, const int& fat, const int& carbs, const int& protein, const int& sugar, const float& sodium, const int& fiber, const string& sSize)
{
    id = idn;
    name = nam;
    type = typ;
    calories = cal;
    gramsFat = fat;
    gramsCarbs = carbs;
    gramsProtein = protein;
    gramsSugar = sugar;
    gramsSodium = sodium;
    gramsFiber = fiber;
    servingSize = sSize;
}

//Function to set the food id number
void Food::setId(const int& idn)
{
    id = idn;
}

//Function to get the food id number
int Food::getId() const
{
    return id;
}

//Function to set the food name
void Food::setName(const string& nam)
{
    name = nam;
}

//Function to get the food name
string Food::getName() const
{
    return name;
}

//Function to set the food type
void Food::setType(const string& typ)
{
    type = typ;
}

//Function to get the food type
string Food::getType() const
{
    return type;
}

//Function to set food calories
void Food::setCalories(const int& cal)
{
    calories = cal;
}

//Function to get food calories
int Food::getCalories() const
{
    return calories;
}

//Function to set food's grams of fat
void Food::setFat(const int& fat)
{
    gramsFat = fat;
}

//Function to get food's grams of fat
int Food::getFat() const
{
    return gramsFat;
}

//Function to set food's grams carbs
void Food::setCarbs(const int& carbs)
{
    gramsCarbs = carbs;
}

//Function to get food's grams carbs
int Food::getCarbs() const
{
    return gramsCarbs;
}

//Function to set food's grams protein
void Food::setProtein(const int& protein)
{
    gramsProtein = protein;
}

//Function to get food's grams protein
int Food::getProtein() const
{
    return gramsProtein;
}

//Function to set food's grams sugar
void Food::setSugar(const int& sugar)
{
    gramsSugar = sugar;
}

//Function to get food's grams sugar
int Food::getSugar() const
{
    return gramsSugar;
}

//Function to set food's grams sodium
void Food::setSodium(const float& sodium)
{
    gramsSodium = sodium;
}

//Function to get food's grams sodium
float Food::getSodium() const
{
    return gramsSodium;
}

//Function to set food's grams fiber
void Food::setFiber(const int& fiber)
{
    gramsFiber = fiber;
}

//Function to get food's grams fiber
int Food::getFiber() const
{
    return gramsSugar;
}

//Function to set food's serving size
void Food::setServingSize(const string& sSize)
{
    servingSize = sSize;
}

//Function to get food's serving size
string Food::getServingSize() const
{
    return servingSize;
}
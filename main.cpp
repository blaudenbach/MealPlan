//Main program for the meal plan system

#include <iostream>
#include <string>
#include <cstddef>
#include <fstream>

using namespace std;

//Function delcarations
int displayMenu();
bool userLogin();
void readFoodData();
void readUserData();


int main()
{
    //Variable declaration
    bool quit = false;

    //Get user login or create profile
    quit = userLogin();

    //Boolean value to dictate continuation of program
    bool repeat = true;
    
    //Skip program if user chose to quit
    if(quit)
        repeat = false;

    //Run until user is done
    while(repeat)
    {
        cout << "Welcome to the meal plan program. What would you like to do?\n" << endl;

        int opt = displayMenu();

        if(opt == 0)
        {
            repeat = false;
        }
    }

    //End program
    cout << "Thank you for using the program.\n" << endl;

    return 0;
}

//Function to display menu and get user choice
int displayMenu()
{
    int choice = 0;

    return choice;
}

//Function to get user login or create profile
bool userLogin()
{
    //Variable declaration
    int opt;
    bool repeat = true;
    
    while(repeat)
    {
        //Display menu and get user input
        cout << "\nWelcome to the Meal Plan Program!\n" << endl;
        cout << "Choose an option to continue:" << endl;
        cout << "-----------------------------" << endl;
        cout << "1: Login using existing profile" << endl;
        cout << "2: Create a new profile" << endl;
        cout << "3: Exit program\n" << endl;
        cin >> opt;

        //Exit loop if input is valid, otherwise redisplay the menu
        if((opt == 1) || (opt == 2) || (opt == 3))
            repeat = false;
        else
        {
            cout << "Incorrect input. Please re-enter your choice." << endl;
        }
    }

    if(opt == 1)
    {

    }
    else if(opt == 2)
    {

    }
    else
    {
        //Return true if user chose to exit the program
        return true;
    }

    //Return false if user continued
    return false;
}

//Function to create list of foods
void readFoodData()
{
    
}

//Function to open user profile and read data
void readUserData()
{

}

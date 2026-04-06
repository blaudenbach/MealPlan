//Program to test the reading/writing of data files

#include <iostream>
#include <string>
#include <cstddef>
#include <fstream>

using namespace std;

int main()
{
    //Variable declarations
    string filename = "food.txt";
    fstream inFile;
    string line, data;
    int counter = 0, dataCount = 0;
    size_t pos;
    

    //Open file for reading
    inFile.open(filename.c_str());

    //Read the contents of the file
    while(getline(inFile, line))
    {
        //cout << "Inside while 1, counter = " << counter << endl;
        //Skip header
        if(counter == 0)
        {
            //cout << "Inside if" << endl;
            //continue;
        }
        else
        {
            //cout << "Inside else" << endl;
            //Parse line into food object in order of id, name, type, servingsize, calories, carbs, sugar, fat, protein, sodium, and fiber
            while((pos = line.find('|')) != string::npos)
            {
                //cout << "Inside while 2" << endl;
                //Obtain data from substring
                data = line.substr(0, pos);

                //Insert data into object
                if(dataCount == 0)
                {
                    //Data is id number
                    cout << "id: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 1)
                {
                    //Data is name
                    cout << "name: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 2)
                {
                    //Data is type
                    cout << "type: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 3)
                {
                    //Data is servingsize
                    cout << "servingSize: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 4)
                {
                    //Data is calories
                    cout << "calories: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 5)
                {
                    //Data is carbs
                    cout << "carbs: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 6)
                {
                    //Data is sugar
                    cout << "sugar: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 7)
                {
                    //Data is fat
                    cout << "fat: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 8)
                {
                    //Data is protein
                    cout << "protein: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 9)
                {
                    //Data is sodium
                    cout << "sodium: " << data << endl;

                    dataCount++;
                }
                else if(dataCount == 10)
                {
                    //Data is fiber
                    cout << "fiber: " << data << endl;

                    dataCount = 0;
                }

                //Delete data from line
                line.erase(0, pos + 1);
            }

        }

        counter++;
    }

    return 0;
}
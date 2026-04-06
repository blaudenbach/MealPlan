//Header file for the PreconExcep class

#ifndef PRECONEXCEP_H
#define PRECONEXCEP_H

#include <stdexcept>
#include <string>

using namespace std;

class PreconExcep : public logic_error
{
    public:
        PreconExcep(const string& message = "");
};

#include "PreconExcep.cpp"

#endif
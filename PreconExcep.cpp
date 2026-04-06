//Implementation file for PreconExcep ckass

#include "PreconExcep.h"

//Constructor function
PreconExcep::PreconExcep(const string& message) : logic_error("Precondition violated error: " + message)
{
}
#ifndef UTILS_HPP
#define UTILS_HPP

#pragma once

#include <iostream>
#include <limits>
#include <string>
#include <sstream>

using namespace std;

/*
Helper function to clean the cin buffer after a failed read
or after mixing getline with >>.
*/
inline void clean_cin() {
    cin.clear(); //clearing out bad bits
    cin.ignore(numeric_limits<streamsize>::max(),'\n'); //clearing garbage in buffer
}

#endif //UTILS_HPP

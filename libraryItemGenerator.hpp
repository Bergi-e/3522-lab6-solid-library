#ifndef LIBRARYITEMGENERATOR_HPP
#define LIBRARYITEMGENERATOR_HPP

#include "libraryItem.hpp"

using namespace std;

/*
 Helper to create LibraryItem objects interactively
 by prompting the user for input
 */
class LibraryItemGenerator {
public:
    /*
     Prompts the user to select an item type,
     then returns a pointer to a new dynamically
     allocated LibraryItem based on the type
     :return: A pointer to a new LibraryItem, or nullptr
     */
    static LibraryItem* createItem();
};

#endif //LIBRARYITEMGENERATOR_HPP

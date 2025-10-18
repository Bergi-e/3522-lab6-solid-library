#ifndef CATALOGUE_HPP
#define CATALOGUE_HPP

#pragma once

#include <memory>
#include <vector>
#include <string>
#include "libraryItem.hpp"

using namespace std;

/*
    The Catalogue owns and manages a collection
    of LibraryItem objects.
*/
class Catalogue {
private:
    std::vector<LibraryItem*> items;

public:
    /*
     Initialize the catalogue with items
     :param items: a vector of LibraryItem pointers
     */
    Catalogue(std::vector<LibraryItem*> items);

    // Destructor for cleanup
    ~Catalogue();


    /*
     Add a new item to the catalogue
     :param item: a pointer to a LibraryItem to add
     */
    void addItem(LibraryItem* item);

    /*
     Remove an existing item from the catalogue
     :param callNum: a string
     */
    void removeItem(string callNum);

    /*
     Retrieves an item with the given call number
     :param callNum: a string
     :return: LibraryItem pointer / nullptr if not found
     */
    LibraryItem* retrieveItemByCallNum(string callNum);


    /*
     Find items with the same title
     :param title: a string
     :return: a vector of matching LibraryItem pointers
     */
    vector<LibraryItem *> findItemsByTitle(string title);


    // Display all items in the catalogue
    void displayAllItems();

    /*
     Decrement the item count for an item with the given call number
     :param callNum: a string
     :return: True if item was found and decremented, False otherwise
     */
    bool decrementItemCount(string callNum);

    /*
     Increment the item count for an item with the given call number
     :param callNum: a string
     :return: True if item was found and incremented, False otherwise
     */
    bool incrementItemCount(string callNum);
};

#endif //CATALOGUE_HPP

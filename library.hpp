//
// Created by jyim3 on 2022-10-19.
// Refactored by Jayden Bergstrome on 2025-10-17.
//

#pragma once

#include <vector>
#include <sstream>
#include "libraryItem.hpp"
#include "catalogue.hpp"

using namespace std;
/*
The Library consists of a list of books and provides an
interface for users to check out, return and find books.
*/
class Library {

    Catalogue catalogue;

public:
    /*
    Initialize the library with a list of items,
    which are passed to the Catalogue
    :param items: a vector of LibraryItem pointers
    */
        Library(vector<LibraryItem *> items);


    /*
    Check out a book with the given call number from the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
    */
    void check_out(string call_number);

    /*
    Return an item with the given call number from the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
    */
    void returnItem(string call_number);


    /*
    Display the library menu allowing the user to either access the
    list of books, check out, return, find, add, remove a book.
    */
    void display_library_menu();

    /*
    Add a brand new item to the library with a unique call number.
    */
    void addNewItem();
};

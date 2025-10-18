//
// Created by jyim3 on 2022-10-19.
// Refactored by Jayden Bergstrome on 2025-10-17.
//

#pragma once

#include "libraryItem.hpp"

using namespace std;

/*
    Represents a single book in a library which is identified through
    its call number.
*/
class Book : public LibraryItem {

private:
    string author;

public:
    /*
    :param call_num: a string
    :param title: a string
    :param num_copies: an int
    :param author: a string
    :precondition call_num: a unique identifier
    :precondition num_copies: a positive integer
    */
    Book(string call_num, string title, int num_copies, string author);

    /*
    Returns the author of the book
    :return: a string
    */
    string getAuthor() const;

    /*
    Implementation of the virtual print function for a Book.
    */
    void print(ostream &os) const override;

};

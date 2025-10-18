//
// Created by jyim3 on 2022-10-19.
// Refactored by Jayden Bergstrome on 2025-10-17.
//

#pragma once

#include "libraryItem.hpp"
#include <iostream>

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
    :param callNum: a string
    :param title: a string
    :param numCopies: an int
    :param author: a string
    :precondition callNum: a unique identifier
    :precondition numCopies: a positive integer
    */
    Book(const string callNum,
        const string title,
        int numCopies,
        const string author)
            : LibraryItem(callNum, title, numCopies), author(author) {}

    /*
    Returns the author of the book
    :return: a string
    */
    string getAuthor() const{
        return author;
    }

    /*
    Returns the type, being Book
    :return: a string ("Book")
    */
    string getType() { return "Book"; }

    /*
     Includes the Author's name to toString
     :return: a string
     */
    string toString() const override {
        return string("Author: ") + author + string("\n");
    }

};

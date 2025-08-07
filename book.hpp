//
// Created by jyim3 on 2022-10-19.
//

#pragma once

#include <iostream>
using namespace std;

/*
    Represents a single book in a library which is identified through
    it's call number.
*/
class Book {

private:
    string call_num;
    string title;
    int num_copies;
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
    Returns the title of the book
    :return: a string
    */
    string get_title() const{
        return title;
    }

    /*
    Returns the author of the book
    :return: a string
    */
    string get_author() const{
        return author;
    }

    /*
    Returns the call number of the book
    :return: a string
    */
    string get_call_number() const{
        return call_num;
    }

    /*
    Adds the number of copies of a book
    */
    void increment_number_of_copies() {
        num_copies += 1;
    }

    /*
    Decrements the number of copies of a book
    */
    void decrement_number_of_copies() {
        num_copies -= 1;
    }

    /*
    Returns the number of copies that are available for this
    specific book.
    :return: an int
    */
    int get_num_copies() const {
        return num_copies;
    }

    /*
    Returns True if the book is available and False otherwise
            :return: A Boolean
    */
    bool check_availability() const;

    friend ostream& operator<<(ostream &os, const Book& book) {
        os << "---- Book: " << book.get_title() << " ----" << endl
        << "Call Number: " << book.get_call_number() << endl
        << "Number of Copies: " << book.get_num_copies() << endl
        << "Author: " << book.get_author() << endl;
        return os;
    }

};

//
// Created by jyim3 on 2022-10-19.
//

#pragma once

#include <vector>
#include <sstream>
#include "book.hpp"

using namespace std;
/*
The Library consists of a list of books and provides an
interface for users to check out, return and find books.
*/
class Library {

    vector<Book *> book_list;

public:
    /*
    Intialize the library with a list of books.
    :param book_list: a vector of book pointers
    */
    Library(vector<Book *> book_list) : book_list(book_list) {}

    /*
    Check out a book with the given call number from the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
    */
    void check_out(string call_number);

    /*
    Return an book with the given call number from the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
    */
    void return_book(string call_number);


    /*
    Display the library menu allowing the user to either access the
    list of books, check out, return, find, add, remove a book.
    */
    void display_library_menu();

    /*
    A private method that encapsulates the retrieval of an book with
            the given call number from the library.
    :param call_number: a string
    :return: book pointer
    */
    Book * retrieve_book_by_call_number(string call_number);

    /*
    Find books with the same title.
    :param title: a string
    :return: a vector of book pointers.
    */
    vector<Book *> find_books(string title);

    /*
    Add a brand new book to the library with a unique call number.
    */
    void add_book();

    /*
    Remove an existing book from the library
            :param call_number: a string
            :precondition call_number: a unique identifier
    */
    void remove_book(string call_number);

    //Display all the books in the library.
    void display_available_books();

    /*
    Decrement the book count for an book with the given call number
            in the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
            :return: True if the book was found and count decremented, false
    otherwise.
    */
    bool reduce_book_count(string call_number);

    /*
    Increment the book count for an book with the given call number
            in the library.
    :param call_number: a string
    :precondition call_number: a unique identifier
            :return: True if the book was found and count incremented, false
    otherwise.
    */
    bool increment_book_count(string call_number);
};

#ifndef LIBRARY_ITEM_HPP
#define LIBRARY_ITEM_HPP

#pragma once

#include <iostream>
#include <string>

class LibraryItem {
protected:

    std::string callNum;
    std::string title;
    int numCopies;

public:
    /*
     :param callNum: a string
     :param title: a string
     :param numCopies: an int
     :precondition callNum: a unique identifier
     :precondition numCopies: a positive integer
     */
    LibraryItem(const std::string& callNum, const std::string& title, int numCopies)
      : callNum(callNum), title(title), numCopies(numCopies) {}

    // Virtual destructor for cleanup
    virtual ~LibraryItem() {}

    /*
     Returns the title of the item
     :return: a string
     */
    std::string getTitle() const { return title; }

    /*
     Returns the call number of the item
     :return: a string
     */
    std::string getCallNumber() const { return callNum; }

    /*
     Returns the # of copies that are available for an item.
     :return: an int
     */
    int getNumCopies() const { return numCopies; }

    // Adds to the # of copies of an item
    void incNumCopies() { ++numCopies; }

    // Removes from the # of copies of an item
    void decNumCopies() { --numCopies; }

    /*
     Returns True if the item is available, False otherwise
     :return: a Boolean
     */
    bool checkAvailable() const { return numCopies > 0; }

    // Polymorphic Interface
    virtual std::string getType() const = 0;
    virtual std::string toString() const = 0;

    /*
     Overloads the << operator for all LibraryItem-derived classes.
     (Not a member function)
     */
    friend std::ostream& operator<<(std::ostream &os, const LibraryItem& item) {
        os << "---- " << item.getType() << ": " << item.getTitle() << " ----" << std::endl
        << "callNum: " << item.getCallNumber() << std::endl
        << "numCopies: " << item.getNumCopies() << std::endl
        << item.toString();
        return os;
    }
};


#endif //LIBRARY_ITEM_HPP

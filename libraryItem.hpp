#ifndef LIBRARY_ITEM_HPP
#define LIBRARY_ITEM_HPP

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
    LibraryItem(string callNum, string title, int numCopies);

    // Virtual destructor for cleanup
    virtual ~LibraryItem() {}

    /*
     Returns the title of the item
     :return: a string
     */
    string getTitle() const;

    /*
     Returns the call number of the item
     :return: a string
     */
    string getCallNumber() const;

    // Adds to the # of copies of an item
    void incNumCopies();

    // Removes from the # of copies of an item
    void decNumCopies();

    /*
     Returns the # of copies that are available for an item.
     :return: an int
     */
    int getNumCopies() const;

    /*
     Returns True if the item is available, False otherwise
     :return: a Boolean
     */
    bool checkAvailable() const;

    /*
     Pure virtual function to print item-specific details
     Makes LibraryItem an abstract class
     :param os: the ostream to write to
     */
    virtual void print(std::ostream &os) const = 0;

    /*
     Overloads the << operator for all LibraryItem-derived classes.
     (Not a member function)
     */
    friend ostream& operator<<(ostream &os, const LibraryItem& item);
};

#endif //LIBRARY_ITEM_HPP

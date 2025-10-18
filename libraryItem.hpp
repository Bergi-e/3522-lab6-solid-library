#ifndef LIBRARY_ITEM_HPP
#define LIBRARY_ITEM_HPP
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
     : precondition callNum: a unique identifier
     :precondition numCopies: a positive integer
     */
    LibraryItem(string callNum, string title, int numCopies);

    // Virtual destructor for cleanup
    virtual ~LibraryItem() {}
};


#endif //LIBRARY_ITEM_HPP

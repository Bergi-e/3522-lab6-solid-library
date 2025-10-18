//Name: Jayden Bergstrome
//Student# : A01434566

#include <iostream>
#include "library.hpp"
#include "book.hpp"
#include "dvd.hpp"
#include "journal.hpp"

/*
Return a list of books with dummy data.
:return: a vector of book pointers
*/
vector<LibraryItem *> generateTestItems() {
    vector<LibraryItem *> items;
    // Add Books
    items.push_back(new Book("100.200.300", "Harry Potter 1", 2, "J K Rowling"));
    items.push_back(new Book("999.224.854", "Harry Potter 2", 5, "J K Rowling"));
    items.push_back(new Book("631.495.302", "Harry Potter 3", 4, "J K Rowling"));
    items.push_back(new Book("123.02.204", "The Cat in the Hat", 1, "Dr. Seuss"));

    // Add DVDs
    items.push_back(new DVD("450.111.222", "The Matrix", 3, "1999-03-31", 1));
    items.push_back(new DVD("450.333.444", "Dune: Part One", 5, "2021-10-22", 1));

    // Add Journals
    items.push_back(new Journal("700.123.456", "Nature", 10, 587 , "Nature Portfolio"));
    items.push_back(new Journal("700.789.012", "Science", 8, 6550, "AAAS"));

    return items;
}

//Creates a library with dummy data and prompts the user for input.
int main() {
    vector<LibraryItem *>items = generateTestItems();
    Library myEPICLibrary(items);
    myEPICLibrary.displayLibraryMenu();
    return 0;
}
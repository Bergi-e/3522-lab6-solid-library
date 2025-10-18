#include "book.hpp"

Book::Book(string callNum, string title, int numCopies, string author)
    : LibraryItem(callNum, title, numCopies), author(author) {}

string Book::getAuthor() const {
    return author;
}

void Book::print(ostream &os) const {
    os << "---- Book: " << title << " ----" << endl
       << "Call Number: " << callNum << endl
       << "Number of Copies: " << numCopies << endl
       << "Author: " << author << endl;
}

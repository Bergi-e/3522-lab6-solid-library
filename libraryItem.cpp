#include "libraryItem.hpp"

LibraryItem::LibraryItem(string callNum, string title, int numCopies)
    : callNum(callNum), title(title), numCopies(numCopies) {}

string LibraryItem::getTitle() const {
    return title;
}

string LibraryItem::getCallNumber() const {
    return callNum;
}

int LibraryItem::getNumCopies() const {
    return numCopies;
}

void LibraryItem::incNumCopies() {
    numCopies += 1;
}

void LibraryItem::decNumCopies() {
    numCopies -= 1;
}

bool LibraryItem::checkAvailable() const {
    if (numCopies > 0) {
        return true;
    }
    return false;
}

// Calls the virtual print() method, enabling polymorphism
ostream& operator<<(ostream &os, const LibraryItem& item) {
    item.print(os);
    return os;
}
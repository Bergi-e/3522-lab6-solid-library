#include "catalogue.hpp"
#include <iostream>

Catalogue::Catalogue(vector<LibraryItem *> itemList) : items(itemList) {}

Catalogue::~Catalogue() {
    // Delete all the LibraryItem pointers to prevent memory leaks
    for (LibraryItem* item : items) {
        delete item;
    }
    items.clear();
}

LibraryItem* Catalogue::retrieveItemByCallNum(string callNum)
{
    LibraryItem* foundItem = nullptr;
    for (LibraryItem * item : items)
    {
        if (item->getCallNumber() == callNum)
        {
            foundItem = item;
            break;
        }
    }
    return foundItem;
}

vector<LibraryItem *> Catalogue::findItemsByTitle(string title) {
    vector<LibraryItem *> titleList;
    for (LibraryItem * item : items) {
        if(title == item->getTitle()) {
            titleList.push_back(item);
        }
    }
    return titleList;
}

void Catalogue::addItem(LibraryItem* newItem) {
    // Check for duplicate call number
    LibraryItem * foundItem = retrieveItemByCallNum(newItem->getCallNumber());
    if (foundItem) {
        cout << "Could not add item with call number " << newItem->getCallNumber()
             << ". It already exists. " << endl;
        delete newItem; // Delete the item to prevent a memory leak
    }
    else {
        items.push_back(newItem);
        cout << "Item added successfully! Item details:" << endl;
        cout << *newItem << endl;
    }
}

void Catalogue::removeItem(string callNum) {
    LibraryItem * foundItem = retrieveItemByCallNum(callNum);
    if (foundItem != nullptr)
    {
        cout << "Successfully removed " << foundItem->getTitle() <<
        " with call number: " << foundItem->getCallNumber() << endl;

        for (size_t i=0; i<items.size(); i++) {
            if(items[i] == foundItem)
            {
                items.erase(items.begin() + i);
                break;
            }
        }
        delete foundItem; // Free the memory for the removed item
    }
    else {
        cout << "Item with call number: " << callNum << " not found." << endl;
    }
}

void Catalogue::displayAllItems() {
    cout << "Library Items List" << endl;
    cout << "--------------------" << endl << endl;
    for (LibraryItem * item : items) {
        cout << *item << endl;
    }
}

bool Catalogue::decrementItemCount(string callNum) {
    LibraryItem * item = retrieveItemByCallNum(callNum);
    if (item != nullptr) {
        item->decNumCopies();
        return true;
    }
    return false;
}

bool Catalogue::incrementItemCount(string callNum) {
    LibraryItem * item = retrieveItemByCallNum(callNum);
    if (item != nullptr) {
        item->incNumCopies();
        return true;
    }
    return false;
}
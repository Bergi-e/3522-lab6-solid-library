//
// Created by jyim3 on 2022-10-19.
// Refactored by Jayden Bergstrome on 2025-10-17.
//

#include "library.hpp"
#include "utils.hpp" // For clean_cin()
#include "libraryItemGenerator.hpp" // For creating items
#include <limits>

// Constructor initializes the catalogue member
Library::Library(vector<LibraryItem *> items) : catalogue(items) {}


void Library::checkout(string callNum) {
    // Delegate retrieval to the catalogue
    LibraryItem *item = catalogue.retrieveItemByCallNum(callNum);

    if (item == nullptr) {
        cout << "Could not find item with call number " << callNum << ". Checkout failed." << endl;
        return;
    }

    if (item->checkAvailable()) {
        // Delegate state change to the catalogue
        bool status = catalogue.decrementItemCount(callNum);
        if (status)
        {
            cout << "Checkout complete!" << endl;
        }
        else {
            // This case should be unreachable if item != nullptr
            cout << "Checkout failed for call number " << callNum << "." << endl;
        }
    }
    else {
        cout << "No copies left for call number " << callNum << ". Checkout failed." << endl;
    }
}

void Library::returnItem(string callNum) {
    // Delegate state change to the catalogue
    bool status = catalogue.incrementItemCount(callNum);
    if (status) {
        cout << "Item returned successfully!" << endl;
    }
    else {
        cout << "Could not find item with call number " << callNum
             << ". Return failed." << endl;
    }
}

void Library::addNewItem() {
    // Delegate creation to the generator
    LibraryItem* newItem = LibraryItemGenerator::createItem();

    if (newItem != nullptr) {
        // Delegate adding to the catalogue
        catalogue.addItem(newItem);
    } else {
        cout << "Item creation was cancelled." << endl;
    }
}

void Library::displayLibraryMenu() {

    int userInput = -1;

    while (userInput != 7) {
        cout << endl << "Welcome to the Library!!!" << endl;
        cout << "-----------------------" << endl;
        cout << "1. Display all items" << endl;
        cout << "2. Check Out an item" << endl;
        cout << "3. Return an item" << endl;
        cout << "4. Find an item" << endl;
        cout << "5. Add a new item" << endl;
        cout << "6. Remove an item" << endl;
        cout << "7. Quit" << endl;

        cout << "Please enter your choice (1-7)" << endl;
        string stringInput;
        cin >> stringInput;
        stringstream ss{stringInput};

        if(ss >> userInput) {
            if (userInput == 1) {
                // Delegate to catalogue
                catalogue.displayAllItems();
            }

            else if  (userInput == 2) {
                cout << "Enter the call number of the item"
                        " you wish to check out." << endl;
                string callNum;
                cin >> callNum;
                checkout(callNum);
            }

            else if(userInput == 3) {
                cout << "Enter the call number of the item"
                        " you wish to return." << endl;
                string callNum;
                cin >> callNum;
                returnItem(callNum);
            }
            else if (userInput == 4) {
                cout << "Enter the title of the item:" << endl;
                string inputTitle;

                clean_cin();
                getline(cin, inputTitle);

                // Delegate to catalogue
                vector <LibraryItem *> foundItems = catalogue.findItemsByTitle(inputTitle);
                cout << "We found the following:" << endl;
                if (foundItems.size() > 0){
                    for(LibraryItem *item : foundItems) {
                        cout << *item << endl; // Polymorphic operator<<
                    }
                }
                else {
                    cout <<"Sorry! We found nothing with that title" << endl;
                }
            }
            else if (userInput == 5) {
                // Use the new addNewItem method
                addNewItem();
            }
            else if (userInput == 6) {
                cout << "Enter the call number of the item to remove" << endl;
                string callNum;
                cin >> callNum;
                // Delegate to catalogue
                catalogue.removeItem(callNum);
            }
            else if (userInput == 7) {
                cout << "Thank you for visiting the Library." << endl;
                return;
            }
        }
        else {
            cout << "Could not process the input. Please enter a"
                    " number from 1 - 7." << endl;
        }
    }
}
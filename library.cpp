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


void Library::check_out(string call_number) {
    // Delegate retrieval to the catalogue
    LibraryItem *item = catalogue.retrieveItemByCallNum(call_number);

    if (item == nullptr) {
        cout << "Could not find item with call number " << call_number << ". Checkout failed." << endl;
        return;
    }

    if (item->checkAvailable()) {
        // Delegate state change to the catalogue
        bool status = catalogue.decrementItemCount(call_number);
        if (status)
        {
            cout << "Checkout complete!" << endl;
        }
        else {
            // This case should be unreachable if item != nullptr
            cout << "Checkout failed for call number " << call_number << "." << endl;
        }
    }
    else {
        cout << "No copies left for call number " << call_number << ". Checkout failed." << endl;
    }
}

void Library::returnItem(string call_number) {
    // Delegate state change to the catalogue
    bool status = catalogue.incrementItemCount(call_number);
    if (status) {
        cout << "Item returned successfully!" << endl;
    }
    else {
        cout << "Could not find item with call number " << call_number
             << ". Return failed." << endl;
    }
}

void Library::addNewItem() {
    // Delegate creation to the generator
    LibraryItem* new_item = LibraryItemGenerator::createItem();

    if (new_item != nullptr) {
        // Delegate adding to the catalogue
        catalogue.addItem(new_item);
    } else {
        cout << "Item creation was cancelled." << endl;
    }
}

void Library::display_library_menu() {

    int user_input = -1;

    while (user_input != 7) {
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
        string string_input;
        cin >> string_input;
        stringstream ss{string_input};

        if(ss >> user_input) {
            if (user_input == 1) {
                // Delegate to catalogue
                catalogue.displayAllItems();
            }

            else if  (user_input == 2) {
                cout << "Enter the call number of the item"
                        " you wish to check out." << endl;
                string call_number;
                cin >> call_number;
                check_out(call_number);
            }

            else if(user_input == 3) {
                cout << "Enter the call number of the item"
                        " you wish to return." << endl;
                string call_number;
                cin >> call_number;
                returnItem(call_number);
            }
            else if (user_input == 4) {
                cout << "Enter the title of the item:" << endl;
                string input_title;

                clean_cin();
                getline(cin, input_title);

                // Delegate to catalogue
                vector <LibraryItem *> found_items = catalogue.findItemsByTitle(input_title);
                cout << "We found the following:" << endl;
                if (found_items.size() > 0){
                    for(LibraryItem *item : found_items) {
                        cout << *item << endl; // Polymorphic operator<<
                    }
                }
                else {
                    cout <<"Sorry! We found nothing with that title" << endl;
                }
            }
            else if (user_input == 5) {
                // Use the new add_new_item method
                addNewItem();
            }
            else if (user_input == 6) {
                cout << "Enter the call number of the item to remove" << endl;
                string call_number;
                cin >> call_number;
                // Delegate to catalogue
                catalogue.removeItem(call_number);
            }
            else if (user_input == 7) {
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
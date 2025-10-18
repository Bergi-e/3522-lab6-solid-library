#include "libraryItemGenerator.hpp"
#include "utils.hpp"
#include "book.hpp"
#include "dvd.hpp"
#include "journal.hpp"

LibraryItem* LibraryItemGenerator::createItem() {
    int choice = 0;
    cout << "What type of item do you want to add?" << endl;
    cout << "1. Book" << endl;
    cout << "2. DVD" << endl;
    cout << "3. Journal" << endl;
    cout << "Enter choice (1-3): ";
    cin >> choice;

    if (cin.fail() || choice < 1 || choice > 3) {
        clean_cin();
        cout << "Invalid choice. Aborting item creation." << endl;
        return nullptr;
    }

    // Get shared information
    cout << "Enter Call Number: " << endl;
    string callNum;
    cin >> callNum;

    cout << "Enter title: " << endl;
    string title;
    clean_cin();
    getline(cin, title);

    cout << "Enter number of copies (positive number): " << endl;
    int numCopies;
    cin >> numCopies;
    while(cin.fail() || numCopies < 0) {
        clean_cin();
        cout << "Invalid input. Please enter a positive number: " << endl;
        cin >> numCopies;
    }

    clean_cin(); // Clean buffer before getting specific info

    // Get specific information based on type
    switch (choice) {
        case 1: { // Book
            cout << "Enter Author Name: " << endl;
            string author;
            getline(cin, author);
            return new Book(callNum, title, numCopies, author);
        }
        case 2: { // DVD
            cout << "Enter Release Date (e.g., 2023-10-17): " << endl;
            string releaseDate;
            getline(cin, releaseDate);
            cout << "Enter Region Code (e.g., 1): " << endl;
            int regionCode;
            cin >> regionCode;
            while(cin.fail()) {
                clean_cin();
                cout << "Invalid input. Please enter a number: " << endl;
                cin >> regionCode;
            }
            return new DVD(callNum, title, numCopies, releaseDate, regionCode);
        }
        case 3: { // Journal
            cout << "Enter Publisher Name: " << endl;
            string publisher;
            getline(cin, publisher);
            cout << "Enter Issue Number: " << endl;
            int issueNum;
            cin >> issueNum;
             while(cin.fail()) {
                clean_cin();
                cout << "Invalid input. Please enter a number: " << endl;
                cin >> issueNum;
            }
            return new Journal(callNum, title, numCopies, issueNum, publisher);
        }
        default: // Should be unreachable
            return nullptr;
    }
}
//
// Created by jyim3 on 2022-10-19.
//

#include "library.hpp"
#include <limits>

void clean_cin() {
    cin.clear(); //clearing out bad bits
    cin.ignore(numeric_limits<streamsize>::max(),'\n'); //clearing garbage in buffer
}

void Library::check_out(string call_number) {
    Book *library_book = retrieve_book_by_call_number(call_number);

    if (library_book->check_availability()) {
        bool status = reduce_book_count(call_number);
        if (status)
        {
            cout << "Checkout complete!" << endl;
        }
        else {
            cout << "Could not find book with call number " << call_number << ". Checkout failed." << endl;
        }
    }
    else {
        cout << "No copies left for call number " << call_number << ". Checkout failed." << endl;
    }
}

void Library::return_book(string call_number) {
    bool status = increment_book_count(call_number);
    if (status) {
        cout << "book returned successfully!" << endl;
    }
    else {
        cout << "Could not find book with call number " << call_number
             << ". Return failed." << endl;
    }
}

void Library::display_library_menu() {

    int user_input = -1;

    while (user_input != 7) {
        cout << endl << "Welcome to the Library!!!" << endl;
        cout << "-----------------------" << endl;
        cout << "1. Display all books" << endl;
        cout << "2. Check Out a book" << endl;
        cout << "3. Return a book" << endl;
        cout << "4. Find a book" << endl;
        cout << "5. Add a book" << endl;
        cout << "6. Remove a book" << endl;
        cout << "7. Quit" << endl;

        cout << "Please enter your choice (1-7)" << endl;
        string string_input;
        cin >> string_input;
        stringstream ss{string_input};

        if(ss >> user_input) {
            if (user_input == 1) {
                display_available_books();
                //user_input = input("Press Enter to continue")
            }

            else if  (user_input == 2) {
                cout << "Enter the call number of the book"
                        " you wish to check out." << endl;
                string call_number;
                cin >> call_number;
                check_out(call_number);
            }

            else if(user_input == 3) {
                cout << "Enter the call number of the book"
                        " you wish to return." << endl;
                string call_number;
                cin >> call_number;
                return_book(call_number);
            }
            else if (user_input == 4) {
                cout << "Enter the title of the book:" << endl;
                string input_title;

                clean_cin();
                getline(cin, input_title);

                vector <Book *> found_titles = find_books(input_title);
                cout << "We found the following:" << endl;
                if (found_titles.size() > 0){
                    for(Book *b : found_titles) {
                        cout << *b << endl;
                    }
                }
                else {
                    cout <<"Sorry! We found nothing with that title" << endl;
                }
            }
            else if (user_input == 5) {
                add_book();
            }
            else if (user_input == 6) {
                cout << "Enter the call number of the book" << endl;
                string call_number;
                cin >> call_number;
                remove_book(call_number);
            }
            else if (user_input == 7) {
                cout << "Thank you for visiting the Library." << endl;
                return;
            }
        }
        else {
            cout << "Could not process the input. Please enter a"
                    " number from 1 - 7." << endl;

            cout << "Thank you for visiting the Library." << endl;
        }
    }
}

Book * Library::retrieve_book_by_call_number(string call_number)
{
    Book* found_book = nullptr;
    for (Book * library_book : book_list)
    {
        if (library_book->get_call_number() == call_number)
        {
            found_book = library_book;
            break;
        }
    }
    return found_book;
}

vector<Book *> Library::find_books(string title) {
    vector<Book *> title_list;
    for (Book * library_book : book_list) {
        if(title == library_book->get_title()) {
            title_list.push_back(library_book);
        }
    }
    return title_list;
}

void Library::add_book() {
    cout << "Enter Call Number: " << endl;
    string call_number;
    cin >> call_number;

    cout << "Enter title: " << endl;
    string title;
    clean_cin();
    getline(cin, title);

    cout << "Enter number of copies (positive number): )" << endl;
    int num_copies;
    cin >> num_copies;

    cout << "Enter Author Name: " << endl;
    string author;
    clean_cin();
    getline(cin, author);

    Book * new_book = new Book(call_number, title, num_copies, author);

    bool found_book = retrieve_book_by_call_number(new_book->get_call_number());
    if (found_book)
        cout << "Could not add book with call number " << new_book->get_call_number()
             << ". It already exists. ";
    else {
        book_list.push_back(new_book);
        cout << "book added successfully! book details:" << endl;
        cout << *new_book;
    }
}

void Library::remove_book(string call_number) {
    Book * found_book = retrieve_book_by_call_number(call_number);
    if (found_book != nullptr)
    {
        cout << "Successfully removed " << found_book->get_title() <<
        " with call number: " << found_book->get_call_number() << endl;

        for (size_t i=0; i<book_list.size(); i++) {
            if(book_list[i] == found_book)
            {
                book_list.erase(book_list.begin() + i);
                break;
            }
        }
        delete found_book;
    }
    else {
        cout << "book with call number: " << call_number << " not found." << endl;
    }
}

void Library::display_available_books() {
    cout << "Books List" << endl;
    cout << "--------------" << endl << endl;
    for (Book * library_book : book_list) {
        cout << *library_book << endl;
    }
}

bool Library::reduce_book_count(string call_number) {
    Book * library_book = retrieve_book_by_call_number(call_number);
    if (library_book != nullptr) {
        library_book->decrement_number_of_copies();
        return true;
    }
    return false;
}

bool Library::increment_book_count(string call_number) {
    Book * library_book = retrieve_book_by_call_number(call_number);
    if (library_book != nullptr) {
        library_book->increment_number_of_copies();
        return true;
    }
    return false;
}

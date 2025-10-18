//Name: Jayden Bergstrome
//Student# : A01434566

#include <iostream>
#include "library.hpp"

/*
Return a list of books with dummy data.
:return: a vector of book pointers
*/
vector<Book *> generate_test_books() {
    vector<Book *> book_list;
    book_list.push_back(new Book("100.200.300", "Harry Potter 1", 2, "J K Rowling"));
    book_list.push_back(new Book("999.224.854", "Harry Potter 2", 5, "J K Rowling"));
    book_list.push_back(new Book("631.495.302", "Harry Potter 3", 4, "J K Rowling"));
    book_list.push_back(new Book("123.02.204", "The Cat in the Hat", 1, "Dr. Seuss"));
    return book_list;
}



//Creates a library with dummy data and prompts the user for input.
int main() {
    vector<Book *>book_list = generate_test_books();
    Library my_epic_library(book_list);
    my_epic_library.display_library_menu();
    
    //is book_list causing a memory leak?
    return 0;
}

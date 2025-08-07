//
// Created by jyim3 on 2022-10-19.
//

#include "book.hpp"

Book::Book(string call_num, string title, int num_copies, string author) : call_num(call_num), title(title), num_copies(num_copies), author(author) {}

bool Book::check_availability() const {
    if (num_copies > 0) {
        return true;
    }
    else {
        return false;
    }
}
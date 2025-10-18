#ifndef JOURNAL_HPP
#define JOURNAL_HPP

#pragma once

#include <string>
#include <sstream>
#include "libraryItem.hpp"

using namespace std;

class Journal : public LibraryItem {
private:
    string author;
    int issueNumber;
    string publisher;

public:
    /*
     :param callNum: a string
     :param title: a string
     :param numCopies: an int
     :param author: a string
     :param issueNumber: an int
     :param publisher: a string
     */
    Journal(string callNum,
            string title,
            int numCopies,
            int issueNumber,
            string publisher);

    /*
    Returns the issue number of the Journal
    :return: an int
    */
    int getIssueNumber() const;

    /*
    Returns the publisher of the Journal
    :return: a string
    */
    string getPublisher() const;

    void print(ostream &os) const override;
};

#endif //JOURNAL_HPP

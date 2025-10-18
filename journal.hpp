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
    Journal(const string callNum,
            const string title,
            int numCopies,
            const string author,
            int issueNumber,
            const string publisher)
            : LibraryItem(callNum, title, numCopies),
                author(author),
                issueNumber(issueNumber),
                publisher(publisher) {}

    /*
    Returns the author of the Journal
    :return: a string
    */
    string getAuthor() const { return author; }

    /*
    Returns the issue number of the Journal
    :return: an int
    */
    int getIssueNumber() const { return issueNumber; }

    /*
    Returns the publisher of the Journal
    :return: a string
    */
    string getPublisher() const { return publisher; }

    /*
    Returns the type, being Journal
    :return: a string ("Journal")
    */
    string getType() const override { return "Journal"; }

    /*
     Includes the Author, Issue Num, and Publisher to toString
     :return: a string
     */
    string toString() const override {
        ostringstream ss;
        ss << "Author: " << author << endl
           << "Issue Number: " << issueNumber << endl
           << "Publisher: " << publisher << endl;
        return ss.str();
    }
};

#endif //JOURNAL_HPP

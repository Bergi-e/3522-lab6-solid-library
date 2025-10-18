#ifndef JOURNAL_HPP
#define JOURNAL_HPP

#pragma once

#include <string>
#include <sstream>
#include "libraryItem.hpp"

class Journal : public LibraryItem {
private:
    std::string author;
    int issueNumber;
    std::string publisher;

public:
    /*
     :param callNum: a string
     :param title: a string
     :param numCopies: an int
     :param author: a string
     :param issueNumber: an int
     :param publisher: a string
     */
    Journal(const std::string& callNum,
            const std::string& title,
            int numCopies,
            const std::string& author,
            int issueNumber,
            const std::string& publisher)
            : LibraryItem(callNum, title, numCopies),
                author(author),
                issueNumber(issueNumber),
                publisher(publisher) {}

    /*
    Returns the author of the Journal
    :return: a string
    */
    std::string getAuthor() const { return author; }

    /*
    Returns the issue number of the Journal
    :return: an int
    */
    int getIssueNumber() const { return issueNumber; }

    /*
    Returns the publisher of the Journal
    :return: a string
    */
    std::string getPublisher() const { return publisher; }

    /*
    Returns the type, being Journal
    :return: a string ("Journal")
    */
    std::string getType() const override { return "Journal"; }

    /*
     Includes the Author, Issue Num, and Publisher to toString
     :return: a string
     */
    std::string toString() const override {
        std::ostringstream ss;
        ss << "Author: " << author << std::endl
           << "Issue Number: " << issueNumber << std::endl
           << "Publisher: " << publisher << std::endl;
        return ss.str();
    }
};

#endif //JOURNAL_HPP

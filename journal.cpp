#include "journal.hpp"

Journal::Journal(string callNum, string title, int numCopies, int issueNumber, string publisher)
    : LibraryItem(callNum, title, numCopies), issueNumber(issueNumber), publisher(publisher)  {}

string Journal::getPublisher() const {
    return publisher;
}

int Journal::getIssueNumber() const {
    return issueNumber;
}

void Journal::print(ostream &os) const {
    os << "---- Journal: " << title << " ----" << endl
       << "Call Number: " << callNum << endl
       << "Number of Copies: " << numCopies << endl
       << "Publisher: " << publisher << endl
       << "Issue Number: " << issueNumber << endl;
}
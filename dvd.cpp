#include "dvd.hpp"

DVD::DVD(string callNum, string title, int numCopies, string releaseDate, int regionCode)
    : LibraryItem(callNum, title, numCopies), releaseDate(releaseDate), regionCode(regionCode) {}

string DVD::getReleaseDate() const {
    return releaseDate;
}

int DVD::getRegionCode() const {
    return regionCode;
}

void DVD::print(ostream &os) const {
    os << "---- DVD: " << title << " ----" << endl
       << "Call Number: " << callNum << endl
       << "Number of Copies: " << numCopies << endl
       << "Release Date: " << releaseDate << endl
       << "Region Code: " << regionCode << endl;
}
#ifndef DVD_HPP
#define DVD_HPP

#pragma once

#include <string>
#include <sstream>
#include "libraryItem.hpp"

using namespace std;

class DVD : public LibraryItem {
private:
    string releaseDate;
    int regionCode;

public:
    /*
     :param callNum: a string
     :param title: a string
     :param numCopies: an int
     :param releaseDate: a string
     :param regionCode: an int
     */
    DVD(const string callNum,
        const string title,
        int numCopies,
        const string releaseDate,
        int regionCode)
            : LibraryItem(callNum, title, numCopies),
            releaseDate(releaseDate),
            regionCode(regionCode) {}


    /*
    Returns the release date of the DVD
    :return: a string
    */
    string getReleaseDate() const { return releaseDate; }

    /*
    Returns the region code of the DVD
    :return: an int
    */
    int getRegionCode() const { return regionCode; }

    /*
    Returns the type, being DVD
    :return: a string ("DVD")
    */
    string getType() const override { return "DVD"; }

    /*
     Includes the Release Date and Region Code to toString
     :return: a string
     */
    string toString() const override {
        ostringstream ss;
        ss << "Release Date: " << releaseDate << endl
           << "Region Code: " << regionCode << endl;
        return ss.str();
    }
};

#endif //DVD_HPP

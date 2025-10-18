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
    DVD(string callNum,
        string title,
        int numCopies,
        string releaseDate,
        int regionCode);


    /*
    Returns the release date of the DVD
    :return: a string
    */
    string getReleaseDate() const;

    /*
    Returns the region code of the DVD
    :return: an int
    */
    int getRegionCode() const;

    void print(ostream &os) const override;
};

#endif //DVD_HPP

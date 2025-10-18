#ifndef DVD_HPP
#define DVD_HPP

#pragma once

#include <string>
#include <sstream>
#include "libraryItem.hpp"

class DVD : public LibraryItem {
private:
    std::string releaseDate;
    int regionCode;

public:
    /*
     :param callNum: a string
     :param title: a string
     :param numCopies: an int
     :param releaseDate: a string
     :param regionCode: an int
     */
    DVD(const std::string& callNum,
        const std::string& title,
        int numCopies,
        const std::string& releaseDate,
        int regionCode)
            : LibraryItem(callNum, title, numCopies),
            releaseDate(releaseDate),
            regionCode(regionCode) {}


    /*
    Returns the release date of the DVD
    :return: a string
    */
    std::string getReleaseDate() const { return releaseDate; }

    /*
    Returns the region code of the DVD
    :return: an int
    */
    int getRegionCode() const { return regionCode; }

    /*
    Returns the type, being DVD
    :return: a string ("DVD")
    */
    std::string getType() const override { return "DVD"; }

    /*
     Includes the Release Date and Region Code to toString
     :return: a string
     */
    std::string toString() const override {
        std::ostringstream ss;
        ss << "Release Date: " << releaseDate << std::endl
           << "Region Code: " << regionCode << std::endl;
        return ss.str();
    }
};

#endif //DVD_HPP

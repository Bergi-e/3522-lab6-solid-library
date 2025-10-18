#ifndef CATALOGUE_HPP
#define CATALOGUE_HPP

#pragma once

#include <memory>
#include <vector>
#include <string>
#include "libraryItem.hpp"

class Catalogue {
private:
    std::vector<std::unique_ptr<LibraryItem>> items;

public:
    Catalogue();
    ~Catalogue();
};

#endif //CATALOGUE_HPP

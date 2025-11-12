/*
 * Copyright (c) ghgltggamer 2025
 * Written by ghgltggamer
 * A Simple and Open Source Library for performing IO Operations on integer binary files at the user level
 * Licensed under the MIT License
 * This file doesn't contains any function implementation with it, Please refer the .cc file for it
*/

// STL
#include <fstream>
#include <vector>
#include <iostream>

namespace binlib_int{
    // Write a vector of integers to a binary file
    void writeNumbersToFile(const std::string& filename, const std::vector<int>& numbers);
    // Read a vector of integers from a binary file
    std::vector<int> readNumbersFromFile(const std::string& filename);
}
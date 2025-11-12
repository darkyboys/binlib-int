/*
 * Copyright (c) ghgltggamer 2025
 * Written by ghgltggamer
 * A Simple and Open Source Library for performing IO Operations on integer binary files at the user level
 * Licensed under the MIT License
 * This file contains all function implementation with it, Please refer the .hh file for using them
*/

#include "binlib-int.hh" // Required library

namespace binlib_int{
    // Write a vector of integers to a binary file
    void writeNumbersToFile(const std::string& filename, const std::vector<int>& numbers) {
        std::ofstream outfile(filename, std::ios::binary);
        if (!outfile) {
            std::cerr << "Failed to open file for writing\n";
            return;
        }

        // Optionally, write the size first
        size_t size = numbers.size();
        outfile.write(reinterpret_cast<const char*>(&size), sizeof(size));

        // Write all numbers
        outfile.write(reinterpret_cast<const char*>(numbers.data()), size * sizeof(int));
        outfile.close();
    }

    // Read a vector of integers from a binary file
    std::vector<int> readNumbersFromFile(const std::string& filename) {
        std::ifstream infile(filename, std::ios::binary);
        if (!infile) {
            std::cerr << "Failed to open file for reading\n";
            return {};
        }

        // Read the size first
        size_t size;
        infile.read(reinterpret_cast<char*>(&size), sizeof(size));

        std::vector<int> numbers(size);
        infile.read(reinterpret_cast<char*>(numbers.data()), size * sizeof(int));

        return numbers;
    }
}
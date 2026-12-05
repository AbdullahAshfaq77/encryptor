#include <iostream>
#include "IO.hpp"
#include <fstream>

IO::IO(const std::string &file_path) {
    file_stream.open(file_path, std::ios::in | std::ios::out | std::ios::app);
    if (!file_stream.is_open()) {
        std::cerr << "Error opening file: " << file_path << std::endl;
    }
}

std::fstream IO::getFileStream() {
    return std::move(file_stream);
}

IO::~IO() {
    if (file_stream.is_open()) {
        file_stream.close();
    }
}
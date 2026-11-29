#include "../include/FileHandler.h"
#include <fstream>
#include <sstream>
#include <stdexcept>

void FileHandler::WriteToFile(string_view content) {
    std::ofstream file {"data.txt", std::ios::out};

    if(!file) {
        throw std::runtime_error("Unable to open file to write to: ");
    }

    file << content;
}

string FileHandler::ReadFromFile(const char *file_name) {
    std::ifstream file {file_name, std::ios::in};

    if(!file) {
        throw std::runtime_error("Unable to open file to read from");
    }
    
    std::ostringstream buffer;

    buffer << file.rdbuf();

    return buffer.str();
}

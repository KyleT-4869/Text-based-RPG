#include <stdexcept>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include "../include/ScriptReader.h"

ScriptReader::ScriptReader() {}

void ScriptReader::SetContent(string_view content) {
    this->content = content;
}

ScriptReader::ScriptReader(const char* script_path) {
    std::ifstream script{script_path, std::ios::in};

    if(!script.is_open()) {
        throw std::runtime_error("Failed to load script");
    }

    string line;

    while(std::getline(script, line)) {
        this->content.append(line);
        this->content.append("\n");
    }

    if(script.bad()) {
        throw std::runtime_error("Error while reading script");
    }

    this->last_read = 0;
}

void ScriptReader::SetLastReadPosition(size_t last_read) {
    this->last_read = last_read;
}

string ScriptReader::ReadContent() {
    std::stringstream stream {this->content};

    stream.seekg(this->last_read);

    string line;
    string return_content;

    while(std::getline(stream, line)) {
        if(line == "endread") {
            break;
        }
        else {
            return_content.append(line);
            return_content.append("\n");
        }
    }

    this->last_read = stream.tellg();

    return return_content;
}
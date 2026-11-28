#pragma once
#include <string>

using string = std::string;

namespace SaveManager {
    template<typename T>
    void Save(T obj);

    string Load(const char *file_name);
};
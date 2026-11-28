#pragma once
#include <string_view>
#include <string>
#include <cstddef>

using string = std::string;
using string_view = std::string_view;

class ScriptReader {
    private:
        string content;
        std::streampos last_read;
    public:
        ScriptReader();
        ScriptReader(const char *script_path);
        void SetContent(string_view content);
        void SetLastReadPosition(std::size_t last_read);
        string ReadContent();
};
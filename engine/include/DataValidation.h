#include <string_view>
#include <cstdint>

using string_view = std::string_view;

namespace DataValidation {
    std::uint16_t CalculateCheckSum(string_view data);
    bool ValidateCheckSum(string_view data_to_check, std::uint16_t checksum);
};
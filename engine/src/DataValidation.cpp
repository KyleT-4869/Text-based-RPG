#include "../include/DataValidation.h"

std::uint16_t DataValidation::CalculateCheckSum(string_view data) {
    std::uint32_t sum {0};

    for(unsigned char character : data) {
        sum += character;
        sum %= 65535;
    }

    return static_cast<std::uint16_t>(65535 - sum);
}

bool DataValidation::ValidateCheckSum(string_view data_to_check, std::uint16_t checksum) {
    return CalculateCheckSum(data_to_check) == checksum;
}
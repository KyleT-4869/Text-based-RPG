#include "../include/Print.h"
#include <iostream>

void Print::PrintArrow() {
    std::cout << "> " ;
}

void Print::PrintContent(string_view content) {
    std::cout << content << "\n";
}
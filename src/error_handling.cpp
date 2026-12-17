// Error Handling Module Implementation File
#include "error_handling.h"
#include <iostream>

void ErrorHandling::handleException(const std::exception& e) {
    std::cerr << "Error: " << e.what() << std::endl;
}
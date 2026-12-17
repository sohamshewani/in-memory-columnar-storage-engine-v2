// Error Handling Module Header File
#ifndef ERROR_HANDLING_H
#define ERROR_HANDLING_H

#include <stdexcept>

// ErrorHandling class
class ErrorHandling {
public:
    static void handleException(const std::exception& e);
};

#endif // ERROR_HANDLING_H
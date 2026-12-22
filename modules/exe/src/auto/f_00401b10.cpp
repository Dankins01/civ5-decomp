// c5d-cflags: +/GS-
#include <stdexcept>

// Emits std::logic_error's constructor from a string out of line.
// src: GUESS (confidence: low)
std::logic_error* MakeLogicError_00401b10(const std::string& strMessage)
{
    return new std::logic_error(strMessage);
}

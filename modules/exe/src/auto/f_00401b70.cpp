// Destructor for std::logic_error: destroys the message string and restores the base exception vtable.
// c5d-cflags: +/GS-
#include <exception>
#include <string>

// src: GUESS (confidence: low)
class LogicError_00401b70 : public stdext::exception
{
public:
    // src: GUESS (confidence: high)
    std::string m_str;

    // src: GUESS (confidence: high) [0x00401b70]
    virtual ~LogicError_00401b70();
};

LogicError_00401b70::~LogicError_00401b70()
{
}

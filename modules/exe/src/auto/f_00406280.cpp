// Destructor for std::runtime_error: destroys the message string and restores the base exception vtable.
// c5d-cflags: +/GS-
#include <exception>
#include <string>

// src: GUESS (confidence: low)
class RuntimeError_00406280 : public stdext::exception
{
public:
    // src: GUESS (confidence: high)
    std::string m_str;

    // src: GUESS (confidence: high) [0x00406280]
    virtual ~RuntimeError_00406280();
};

RuntimeError_00406280::~RuntimeError_00406280()
{
}

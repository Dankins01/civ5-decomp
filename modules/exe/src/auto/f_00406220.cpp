// c5d-cflags: +/GS-
// std::runtime_error's constructor from a message.
#include <exception>
#include <string>

// src: GUESS (confidence: low)
class RuntimeError_00406220 : public stdext::exception
{
public:
    // src: GUESS (confidence: low) [0x00406220]
    RuntimeError_00406220(const std::string& kMessage);
    // src: GUESS (confidence: low)
    virtual ~RuntimeError_00406220();

    // src: GUESS (confidence: low)
    std::string m_str;
};

RuntimeError_00406220::RuntimeError_00406220(const std::string& kMessage)
    : m_str(kMessage)
{
}

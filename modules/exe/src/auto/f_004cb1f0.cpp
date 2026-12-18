// c5d-cflags: -/EHsc -/GL
// Appends a 0x20-byte message of type 0x21 to the current buffer of the queue from f_004ae7e0.cpp
// and clears the body's two low flag bits and returns the body. Like f_007ad590.cpp, it takes no lock and gives no serial number.

#include <new>
#include <vector>

// src: GUESS (confidence: low)
struct MessageHeader_005d9d50
{
    MessageHeader_005d9d50(int size, int type)
        : m_size(size), m_type(type), m_field08(0), m_field0C(0)
    {
    }

    // src: GUESS (confidence: medium)
    int m_size;
    // src: GUESS (confidence: medium)
    int m_type;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
};

// The message body; its fields are unknown.
// src: GUESS (confidence: low)
struct MessageBody21_004cb1f0
{
    MessageBody21_004cb1f0() : m_bFlagA(0), m_bFlagB(0) {}

    // src: GUESS (confidence: low)
    unsigned char m_bFlagA : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bFlagB : 1;
    unsigned char m_pad01[3];
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
};

// The queue from f_004ae7e0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    MessageBody21_004cb1f0* PushMessage21();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

// src: GUESS (confidence: low) [0x004cb1f0]
MessageBody21_004cb1f0* MessageQueue_005d9d50::PushMessage21()
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x20, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x20, 0x21);
    return new (message + 0x10) MessageBody21_004cb1f0();
}

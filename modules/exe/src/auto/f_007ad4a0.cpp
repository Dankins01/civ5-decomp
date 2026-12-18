// Appends a 0x40-byte message of type 0x1d to the queue's current buffer and returns its
// body: a 0x30-byte block of zeros except one -1. Unlike f_007d2800.cpp (same queue)
// it takes no lock and gives no serial number.

#include <string.h>
#include <new>
#include <vector>

// src: GUESS (confidence: low)
struct MessageHeader_007d2800
{
    MessageHeader_007d2800(int size, int type)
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

// src: GUESS (confidence: low)
struct MessageBody1d_007ad4a0
{
    MessageBody1d_007ad4a0()
    {
        memset(this, 0, sizeof(*this));
        m_field20 = -1;
    }

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
    // src: GUESS (confidence: low)
    int m_field10;
    // src: GUESS (confidence: low)
    int m_field14;
    // src: GUESS (confidence: low)
    int m_field18;
    // src: GUESS (confidence: low)
    int m_field1C;
    // src: GUESS (confidence: low)
    int m_field20;
    // src: GUESS (confidence: low)
    int m_field24;
    // src: GUESS (confidence: low)
    int m_field28;
    // src: GUESS (confidence: low)
    int m_field2C;
};

// The queue from f_007d2800.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    // src: GUESS (confidence: low) [0x007ad4a0]
    MessageBody1d_007ad4a0* PushMessage1d();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

MessageBody1d_007ad4a0* MessageQueue_007d2800::PushMessage1d()
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x40, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_007d2800(0x40, 0x1d);
    return new (message + 0x10) MessageBody1d_007ad4a0();
}

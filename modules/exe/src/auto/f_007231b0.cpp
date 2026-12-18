// c5d-cflags: -/EHsc -/GL
// Appends a 0x20-byte message of type 0x10 to the current buffer of the queue from f_007d2800.cpp
// and copies the caller's body in and returns it. Like f_007ad590.cpp, it takes no lock and gives no serial number.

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

// The message body; its fields are unknown.
// src: GUESS (confidence: low)
struct MessageBody10_007231b0
{
    // Copies one field at a time.
    MessageBody10_007231b0& operator=(const MessageBody10_007231b0& kOther)
    {
        m_field00 = kOther.m_field00;
        m_field04 = kOther.m_field04;
        m_field08 = kOther.m_field08;
        m_field0C = kOther.m_field0C;
        return *this;
    }

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
};

// The queue from f_007d2800.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    MessageBody10_007231b0* PushMessage10(const MessageBody10_007231b0& kBody);

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

// src: GUESS (confidence: low) [0x007231b0]
MessageBody10_007231b0* MessageQueue_007d2800::PushMessage10(const MessageBody10_007231b0& kBody)
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x20, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_007d2800(0x20, 0x10);
    MessageBody10_007231b0* pBody = (MessageBody10_007231b0*)(message + 0x10);
    *pBody = kBody;
    return pBody;
}

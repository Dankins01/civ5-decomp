// c5d-cflags: -/EHsc -/GL
// Appends a 0x80-byte message of type 0x1c to the current buffer of the queue from
// f_007d2800.cpp and returns its body, whose only set-up is the state block at +0x20 (built by
// its constructor, 0x00615cc0). Like f_007ad590.cpp, it takes no lock and gives no serial number.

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

// A block of render settings set to defaults by its constructor (ints and floats); only its
// constructor is used here, and its size is a guess that fits the message.
// src: GUESS (confidence: low)
struct StateBlock_00615cc0
{
    // src: GUESS (confidence: low) [0x00615cc0]
    StateBlock_00615cc0();

    // src: GUESS (confidence: low)
    int m_ai[16];
};

// The message body; apart from the state block its fields are unknown.
// src: GUESS (confidence: low)
struct MessageBody1c_007ad430
{
    unsigned char m_pad00[0x20];
    // src: GUESS (confidence: low)
    StateBlock_00615cc0 m_kState;       // +0x20
};

// The queue from f_007d2800.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    MessageBody1c_007ad430* PushMessage1c();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

// src: GUESS (confidence: low) [0x007ad430]
MessageBody1c_007ad430* MessageQueue_007d2800::PushMessage1c()
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x80, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_007d2800(0x80, 0x1c);
    return new (message + 0x10) MessageBody1c_007ad430();
}

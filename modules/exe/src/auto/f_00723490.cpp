// c5d-cflags: -/EHsc -/GL
// Appends a 0x60-byte message of type 0x25 to the current buffer of the queue from f_007d2800.cpp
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
struct MessageBody25_00723490
{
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
    // src: GUESS (confidence: low)
    int m_field30;
    // src: GUESS (confidence: low)
    int m_field34;
    // src: GUESS (confidence: low)
    int m_field38;
    // src: GUESS (confidence: low)
    int m_field3C;
    // src: GUESS (confidence: low)
    int m_field40;
    // src: GUESS (confidence: low)
    int m_field44;
    // src: GUESS (confidence: low)
    int m_field48;
    // src: GUESS (confidence: low)
    int m_field4C;
};

// The queue from f_007d2800.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_007d2800
{
public:
    MessageBody25_00723490* PushMessage25(const MessageBody25_00723490& kBody);

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

// src: GUESS (confidence: low) [0x00723490]
MessageBody25_00723490* MessageQueue_007d2800::PushMessage25(const MessageBody25_00723490& kBody)
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x60, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_007d2800(0x60, 0x25);
    MessageBody25_00723490* pBody = (MessageBody25_00723490*)(message + 0x10);
    *pBody = kBody;
    return pBody;
}

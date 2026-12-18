// c5d-cflags: -/EHsc -/GL
// Appends a 0x60-byte message of type 0x23 to the current buffer of the queue from f_004ae7e0.cpp
// and sets the body's first field to -1 and its flag after it to false, and returns the body. Like f_007ad590.cpp, it takes no lock and gives no serial number.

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
struct MessageBody23_0066f420
{
    MessageBody23_0066f420() : m_field00(-1), m_bFlag04(false) {}

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    bool m_bFlag04;
    char m_pad05[3];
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

// The queue from f_004ae7e0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    MessageBody23_0066f420* PushMessage23();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
};

// src: GUESS (confidence: low) [0x0066f420]
MessageBody23_0066f420* MessageQueue_005d9d50::PushMessage23()
{
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x60, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x60, 0x23);
    return new (message + 0x10) MessageBody23_0066f420();
}

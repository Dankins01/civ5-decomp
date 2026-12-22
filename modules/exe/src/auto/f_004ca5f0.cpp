// Appends a 0x80-byte message of type 0x50 to the queue's current buffer and gives
// it the next serial number. The queue's lock is taken and left held for the caller.
#include <vector>
#include "FCriticalSection.h"

// Declared only: the exe has it once, shared by every vector of bytes.
// src: LIB [0x0049a900]
extern template void std::vector<char>::_Insert_n(std::vector<char>::const_iterator, std::vector<char>::size_type,
                                                  const char&);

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
struct MessageBody_004ca5f0
{
    MessageBody_004ca5f0()
        : m_field00(-1), m_field04(-1), m_field08(-1), m_field0C(0),
          m_field10(-1), m_field14(0), m_field18(-1), m_field1C(0),
          m_field20(-1), m_field24(0), m_field28(0), m_field2C(0), m_field30(0)
    {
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
    // src: GUESS (confidence: low)
    int m_field30;
};

// This message's own data, in the groups its constructor sets it in (named by offset from the serial number).
// src: GUESS (confidence: low)
struct MessageParams1_004ca5f0
{
    MessageParams1_004ca5f0()
        : m_field04(0), m_field08(-1)
    {
    }
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
};

// src: GUESS (confidence: low)
struct MessageParams2_004ca5f0
{
    MessageParams2_004ca5f0()
        : m_field0C(0), m_field10(0), m_field14(0), m_field18(0),
          m_field1C(0), m_field20(0), m_field24(0.0f), m_field28(-1)
    {
    }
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
    float m_field24;
    // src: GUESS (confidence: low)
    int m_field28;
};

// What follows the common part: the serial number, then the data.
// src: GUESS (confidence: low)
struct MessageData_004ca5f0
{
    MessageData_004ca5f0() : m_serial(0) {}
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    MessageParams1_004ca5f0 m_params1;
    // src: GUESS (confidence: low)
    MessageParams2_004ca5f0 m_params2;
};

// The queue from f_004ae7e0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca5f0]
    MessageData_004ca5f0* PushMessage_004ca5f0();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
    // src: GUESS (confidence: low)
    int m_field24;
    // src: GUESS (confidence: medium)
    long m_serial;
    // src: GUESS (confidence: low)
    char m_pad2C[8];
    // src: GUESS (confidence: medium)
    FCriticalSection m_lock;
};

MessageData_004ca5f0* MessageQueue_005d9d50::PushMessage_004ca5f0()
{
    m_lock.Enter();
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x80, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x80, 0x50);
    new (message + 0x10) MessageBody_004ca5f0();
    MessageData_004ca5f0* data = new (message + 0x44) MessageData_004ca5f0();
    data->m_serial = InterlockedIncrement(&m_serial);
    return data;
}

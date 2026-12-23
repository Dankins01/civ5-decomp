#include <vector>
#include "FCriticalSection.h"
extern template void std::vector<char>::_Insert_n(std::vector<char>::const_iterator, std::vector<char>::size_type,
                                                  const char&);
// src: GUESS (confidence: low)
struct MessageHeader_005d9d50
{
    MessageHeader_005d9d50(int size, int type)
        : m_size(size), m_type(type), m_field08(0), m_field0C(0)
    {
    }
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody_0061f1e0
{
    MessageBody_0061f1e0()
        : m_field00(-1), m_field04(-1), m_field08(-1), m_field0C(0),
          m_field10(-1), m_field14(0), m_field18(-1), m_field1C(0),
          m_field20(-1), m_field24(0), m_field28(0), m_field2C(0), m_field30(0)
    {
    }
    int m_field00;  // src: GUESS (confidence: low)
    int m_field04;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
    int m_field10;  // src: GUESS (confidence: low)
    int m_field14;  // src: GUESS (confidence: low)
    int m_field18;  // src: GUESS (confidence: low)
    int m_field1C;  // src: GUESS (confidence: low)
    int m_field20;  // src: GUESS (confidence: low)
    int m_field24;  // src: GUESS (confidence: low)
    int m_field28;  // src: GUESS (confidence: low)
    int m_field2C;  // src: GUESS (confidence: low)
    int m_field30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageParams1_0061f1e0
{
    MessageParams1_0061f1e0()
        : m_field04(0), m_field08(-1)
    {
    }
    int m_field04;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageParams2_0061f1e0
{
    MessageParams2_0061f1e0()
        : m_field0C(0), m_field10(0), m_field14(0), m_field18(0)
    {
    }
    int m_field0C;  // src: GUESS (confidence: low)
    int m_field10;  // src: GUESS (confidence: low)
    int m_field14;  // src: GUESS (confidence: low)
    int m_field18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageData_0061f1e0
{
    MessageData_0061f1e0() : m_serial(0) {}
    long m_serial;  // src: GUESS (confidence: low)
    MessageParams1_0061f1e0 m_params1;  // src: GUESS (confidence: low)
    MessageParams2_0061f1e0 m_params2;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    MessageData_0061f1e0* PushMessage_0061f1e0();
    std::vector<char> m_buffers[2];  // src: GUESS (confidence: low)
    unsigned int m_current;  // src: GUESS (confidence: low)
    int m_field24;  // src: GUESS (confidence: low)
    long m_serial;  // src: GUESS (confidence: low)
    char m_pad2C[8];  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
MessageData_0061f1e0* MessageQueue_005d9d50::PushMessage_0061f1e0()
{
    m_lock.Enter();
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x70, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x70, 0x94);
    new (message + 0x10) MessageBody_0061f1e0();
    MessageData_0061f1e0* data = new (message + 0x44) MessageData_0061f1e0();
    data->m_serial = InterlockedIncrement(&m_serial);
    return data;
}

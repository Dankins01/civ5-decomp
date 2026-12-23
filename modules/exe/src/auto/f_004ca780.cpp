// c5d-cflags: -/EHsc
#include <vector>
#include "FCriticalSection.h"
#include "FSTLBlockAllocatorMT.h"
// src: GUESS (confidence: low)
struct MessageHeader_004ca780
{
    MessageHeader_004ca780(int size, int type)
        : m_size(size), m_type(type), m_field08(0), m_field0C(0)
    {
    }
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody98_004ca780
{
    MessageBody98_004ca780()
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
class TripleTable_004ca780
{
public:
    TripleTable_004ca780();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageTail_004ca780
{
    MessageTail_004ca780() : m_lSerial(0) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    TripleTable_004ca780 m_kTable;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_004ca780
{
public:
    long* PushMessage98();
    std::vector<char, FSTLBlockAllocatorMT<char> > m_buffers[2];  // src: GUESS (confidence: low)
    unsigned int m_current;  // src: GUESS (confidence: low)
    int m_field24;  // src: GUESS (confidence: low)
    long m_serial;  // src: GUESS (confidence: low)
    char m_pad2C[8];  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
template <> void std::vector<char, FSTLBlockAllocatorMT<char> >::_Insert_n(const_iterator, size_type, const char&);
long* MessageQueue_004ca780::PushMessage98()
{
    m_lock.Enter();
    std::vector<char, FSTLBlockAllocatorMT<char> >& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x490, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_004ca780(0x490, 0x4d);
    new (message + 0x10) MessageBody98_004ca780();
    MessageTail_004ca780* pkTail = new (message + 0x44) MessageTail_004ca780();
    pkTail->m_lSerial = InterlockedIncrement(&m_serial);
    return &pkTail->m_lSerial;
}

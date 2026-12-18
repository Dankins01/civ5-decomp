// Appends a 0x60-byte message of type 0x30 to the queue's current buffer: its body is copied
// from the given one, or default-built when there is none, and the 16-byte record after it is
// copied from the given record and then takes the next serial number. The queue's lock is taken
// and left held for the caller.

#include <vector>
#include "FCriticalSection.h"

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

// The body type of f_004d0c40.cpp, with the default constructor the message pushers use.
// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310
{
    CopyStruct_00490310()
        : m_00(-1), m_04(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
    }
    // src: GUESS (confidence: medium) [0x004d0c40]
    CopyStruct_00490310(const CopyStruct_00490310& other);

    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    int m_20;
    // src: GUESS (confidence: low)
    int m_24;
    // src: GUESS (confidence: low)
    int m_28;
    // src: GUESS (confidence: low)
    int m_2c;
    // src: GUESS (confidence: low)
    int m_30;
};

// The record after the body; its first field gets the serial number.
// src: GUESS (confidence: low)
struct MessageRecord_006d1290
{
    // Copies one field at a time.
    MessageRecord_006d1290& operator=(const MessageRecord_006d1290& kOther)
    {
        m_serial = kOther.m_serial;
        m_field04 = kOther.m_field04;
        m_field08 = kOther.m_field08;
        m_field0C = kOther.m_field0C;
        return *this;
    }

    // src: GUESS (confidence: low)
    long m_serial;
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
    // src: GUESS (confidence: low) [0x006d1290]
    MessageRecord_006d1290* PushMessage30_006d1290(const MessageRecord_006d1290& kRecord,
                                                   const CopyStruct_00490310* pBody);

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

MessageRecord_006d1290* MessageQueue_005d9d50::PushMessage30_006d1290(
    const MessageRecord_006d1290& kRecord, const CopyStruct_00490310* pBody)
{
    m_lock.Enter();
    std::vector<char>& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x60, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x60, 0x30);
    if (pBody)
        new (message + 0x10) CopyStruct_00490310(*pBody);
    else
        new (message + 0x10) CopyStruct_00490310();
    MessageRecord_006d1290* pRecord = reinterpret_cast<MessageRecord_006d1290*>(message + 0x44);
    *pRecord = kRecord;
    pRecord->m_serial = InterlockedIncrement(&m_serial);
    return pRecord;
}

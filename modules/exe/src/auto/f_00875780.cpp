// Stores the record once: false if one is set already, otherwise copies it in, marks it set and
// resets the state to 4.

// src: GUESS (confidence: low) [0x00875620]
class Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x00875620]
    Record_00875620& operator=(const Record_00875620& other);

    // src: GUESS (confidence: low)
    char m_data[0x10];
};

// src: GUESS (confidence: low) [0x00875780]
class RecordSlot_00875780
{
public:
    // src: GUESS (confidence: low) [0x00875780]
    bool Set(const Record_00875620& kRecord);

    // src: GUESS (confidence: low)
    char m_pad00[0x8];
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    bool m_bDone;
    // src: GUESS (confidence: low)
    char m_pad0d[0xb];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
    // src: GUESS (confidence: low)
    char m_pad19[0x3];
    // src: GUESS (confidence: low)
    Record_00875620 m_kRecord;
};

bool RecordSlot_00875780::Set(const Record_00875620& kRecord)
{
    if (m_ucFlags & 1)
        return false;
    m_kRecord = kRecord;
    m_ucFlags |= 1;
    m_iState = 4;
    m_bDone = false;
    return true;
}

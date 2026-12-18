// Copies the given record into the one held at +0x464; always succeeds.

// src: GUESS (confidence: low) [0x004d6980]
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& other);

    // src: GUESS (confidence: low)
    int m_field00;
};

// src: GUESS (confidence: low) [0x007aeba0]
class RecordOwner_007aeba0
{
public:
    // src: GUESS (confidence: low) [0x007aeba0]
    bool SetRecord(const Record_004d6980& record);

    // src: GUESS (confidence: low)
    char m_pad00[0x464];
    // src: GUESS (confidence: low)
    Record_004d6980 m_record;
};

bool RecordOwner_007aeba0::SetRecord(const Record_004d6980& record)
{
    m_record = record;
    return true;
}

// Copies the given record into +0x5a4 and stores the flag at +0x7bc.

// src: GUESS (confidence: low) [0x004d6980]
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& other);

    // src: GUESS (confidence: low)
    int m_field00;
};

// src: GUESS (confidence: low) [0x004d3940]
class RecordOwner_004d3940
{
public:
    // src: GUESS (confidence: low) [0x004d3940]
    void SetRecord(const Record_004d6980& record, bool bFlag);

    // src: GUESS (confidence: low)
    char m_pad000[0x5a4];
    // src: GUESS (confidence: low)
    Record_004d6980 m_record;
    // src: GUESS (confidence: low)
    char m_pad5a8[0x214];
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

void RecordOwner_004d3940::SetRecord(const Record_004d6980& record, bool bFlag)
{
    m_record = record;
    m_bFlag = bFlag;
}

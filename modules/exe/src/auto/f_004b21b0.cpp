// Constructor: copies the three records in and marks the set as filled.

// src: GUESS (confidence: low) [0x004d6980]
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& other);

    // src: GUESS (confidence: low)
    char m_data[0x218];
};

// src: GUESS (confidence: low) [0x004b21b0]
struct RecordTriple_004b21b0
{
    // src: GUESS (confidence: low) [0x004b21b0]
    RecordTriple_004b21b0(const Record_004d6980& kFirst, const Record_004d6980& kSecond, const Record_004d6980& kThird);

    // src: GUESS (confidence: low)
    Record_004d6980 m_kFirst;
    // src: GUESS (confidence: low)
    Record_004d6980 m_kSecond;
    // src: GUESS (confidence: low)
    Record_004d6980 m_kThird;
    // src: GUESS (confidence: low)
    bool m_bSet;
};

RecordTriple_004b21b0::RecordTriple_004b21b0(const Record_004d6980& kFirst, const Record_004d6980& kSecond, const Record_004d6980& kThird)
    : m_kFirst(kFirst), m_kSecond(kSecond), m_kThird(kThird), m_bSet(true)
{
}

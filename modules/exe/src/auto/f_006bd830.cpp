// A record of 16 bytes with its own assignment.
// src: GUESS (confidence: low)
class Record_006bd830 {
public:
    // src: GUESS (confidence: low) [0x006bcae0]
    void Assign(const Record_006bd830& kOther);
private:
    char m_acData[16];  // src: GUESS (confidence: low)
};

// Sets every record in [first, last) to the value, as std::fill does.
// src: GUESS (confidence: low) [0x006bd830]
void Fill_006bd830(Record_006bd830* pkFirst, Record_006bd830* pkLast, const Record_006bd830& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Assign(kValue);
}

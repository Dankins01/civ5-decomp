// A record of 16 bytes with its own assignment.
// src: GUESS (confidence: low)
class Record_00645d00 {
public:
    // src: GUESS (confidence: low) [0x00645780]
    void Assign(const Record_00645d00& kOther);
private:
    char m_acData[16];  // src: GUESS (confidence: low)
};

// Sets every record in [first, last) to the value, as std::fill does.
// src: GUESS (confidence: low) [0x00645d00]
void Fill_00645d00(Record_00645d00* pkFirst, Record_00645d00* pkLast, const Record_00645d00& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Assign(kValue);
}

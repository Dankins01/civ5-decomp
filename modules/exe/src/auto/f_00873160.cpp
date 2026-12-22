// A record of 96 bytes with its own assignment.
// src: GUESS (confidence: low)
class Record_00873160 {
public:
    // src: GUESS (confidence: low) [0x00872230]
    void Assign(const Record_00873160& kOther);
private:
    char m_acData[96];  // src: GUESS (confidence: low)
};

// Sets every record in [first, last) to the value, as std::fill does.
// src: GUESS (confidence: low) [0x00873160]
void Fill_00873160(Record_00873160* pkFirst, Record_00873160* pkLast, const Record_00873160& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Assign(kValue);
}

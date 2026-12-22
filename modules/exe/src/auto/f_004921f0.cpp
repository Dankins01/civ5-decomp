// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Size_004921f0 {
    Size_004921f0() : m_iSize(0) {}
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004921f0 {
public:
    // src: GUESS (confidence: low) [0x00422c20]
    Record_004921f0(Size_004921f0 kSize);
    // src: GUESS (confidence: low) [0x004224e0]
    ~Record_004921f0();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_004921f0 {
public:
    // src: GUESS (confidence: low) [0x004921f0]
    void SendEmpty();
private:
    // src: GUESS (confidence: low) [0x0077dd80]
    void Send(Record_004921f0& kRecord, int iMessage);
};

void Sender_004921f0::SendEmpty()
{
    Record_004921f0 kRecord((Size_004921f0()));
    Send(kRecord, 4318);
}

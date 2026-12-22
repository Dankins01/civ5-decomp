// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Size_0077e5a0 {
    Size_0077e5a0(int iBytes) : m_iBytes(iBytes) {}
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_0077e5a0 {
public:
    // src: GUESS (confidence: low) [0x00422c20]
    Record_0077e5a0(Size_0077e5a0 kSize);
    // src: GUESS (confidence: low) [0x004224e0]
    ~Record_0077e5a0();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4933e]
extern bool g_bEnabled_0077e5a0;

// src: GUESS (confidence: low)
class Sender_0077e5a0 {
public:
    // src: GUESS (confidence: low) [0x0077e5a0]
    void SendClose();
private:
    // src: GUESS (confidence: low) [0x0077dd80]
    void Send(Record_0077e5a0& kRecord, int iMessage);
    int m_ai0[8];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
};

void Sender_0077e5a0::SendClose()
{
    if (g_bEnabled_0077e5a0 && m_i20 == 0)
    {
        Record_0077e5a0 kRecord(Size_0077e5a0(0));
        Send(kRecord, 0x10de);
    }
}

// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x060274c8]
extern double g_kEmpty_0047efa0;

// A string that points at one shared empty block until it is set.
// src: GUESS (confidence: low)
struct Text_0047efa0 {
    Text_0047efa0() : m_pData(&g_kEmpty_0047efa0) {}
    Text_0047efa0(const Text_0047efa0& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0047efa0(Text_0047efa0& kOut, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Clock_0047efa0 {
public:
    // src: GUESS (confidence: low) [0x0047efa0]
    Text_0047efa0 GetDate() const;
private:
    unsigned short m_aus0[2];  // src: GUESS (confidence: low)
    unsigned short m_usYear;  // src: GUESS (confidence: low)
    unsigned short m_usMonth;  // src: GUESS (confidence: low)
    unsigned short m_usDay;  // src: GUESS (confidence: low)
};

// The date as "month/day/year".
Text_0047efa0 Clock_0047efa0::GetDate() const
{
    Text_0047efa0 kText;
    Format_0047efa0(kText, "%d/%d/%d", m_usMonth, m_usDay, m_usYear);
    return kText;
}

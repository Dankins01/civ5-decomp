// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x060274c8]
extern double g_kEmpty_0047efd0;

// A string that points at one shared empty block until it is set.
// src: GUESS (confidence: low)
struct Text_0047efd0 {
    Text_0047efd0() : m_pData(&g_kEmpty_0047efd0) {}
    Text_0047efd0(const Text_0047efd0& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0047efd0(Text_0047efd0& kOut, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Clock_0047efd0 {
public:
    // src: GUESS (confidence: low) [0x0047efd0]
    Text_0047efd0 GetText() const;
private:
    unsigned short m_aus0[5];  // src: GUESS (confidence: low)
    unsigned short m_usHour;  // src: GUESS (confidence: low)
    unsigned short m_usMinute;  // src: GUESS (confidence: low)
};

// The time as "h:mm".
Text_0047efd0 Clock_0047efd0::GetText() const
{
    Text_0047efd0 kText;
    Format_0047efd0(kText, "%d:%02d", m_usHour, m_usMinute);
    return kText;
}

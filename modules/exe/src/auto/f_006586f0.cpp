// c5d-cflags: -/arch:SSE2 +/arch:SSE
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Tail_006586f0
{
    Tail_006586f0(const Tail_006586f0& kOther) { *this = kOther; }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_006586f0
{
    Entry_006586f0(const Entry_006586f0& kOther)
        : m_c0(kOther.m_c0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_iC(kOther.m_iC), m_i10(kOther.m_i10),
          m_i14(kOther.m_i14), m_i18(kOther.m_i18), m_kTail(kOther.m_kTail)
    {
    }
    char m_c0;  // src: GUESS (confidence: low)
    int m_i4;   // src: GUESS (confidence: low)
    int m_i8;   // src: GUESS (confidence: low)
    int m_iC;   // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Tail_006586f0 m_kTail;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Entries_006586f0 {
public:
    // src: GUESS (confidence: low) [0x006586f0]
    unsigned int Add(const Entry_006586f0& kEntry);
private:
    // src: GUESS (confidence: low) [0x00657280]
    void Grow(unsigned int uiCapacity);
    Entry_006586f0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

unsigned int Entries_006586f0::Add(const Entry_006586f0& kEntry)
{
    if (m_uiItems == m_uiCapacity)
        Grow(m_uiCapacity);
    new (&m_pkItems[m_uiItems]) Entry_006586f0(kEntry);
    return m_uiItems++;
}

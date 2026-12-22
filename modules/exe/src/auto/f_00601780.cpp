inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Entry_00601780 {
    Entry_00601780(const Entry_00601780& kOther)
        : m_c0(kOther.m_c0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_iC(kOther.m_iC),
          m_i10(kOther.m_i10), m_i14(kOther.m_i14), m_i18(kOther.m_i18), m_i1C(kOther.m_i1C)
    {
    }
    char m_c0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entries_00601780 {
public:
    // src: GUESS (confidence: low) [0x00601780]
    unsigned int Add(const Entry_00601780& kEntry);
private:
    // src: GUESS (confidence: low) [0x00601350]
    void Grow(unsigned int uiCapacity);
    Entry_00601780* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

unsigned int Entries_00601780::Add(const Entry_00601780& kEntry)
{
    if (m_uiItems == m_uiCapacity)
        Grow(m_uiCapacity);
    new (&m_pkItems[m_uiItems]) Entry_00601780(kEntry);
    return m_uiItems++;
}

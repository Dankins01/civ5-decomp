// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control takes a new value (slot 0xc4): the value is stored (0x00693d50), and its embedded
// part (+0x108) takes the entry for that value (0x40 bytes each from +0x27c, 0x006be490) and
// the number kept for it (from +0x37c, 0x006be4f0).

// src: GUESS (confidence: low)
struct Entry_006b8a20
{
    char m_ac[0x40];
};

// src: GUESS (confidence: low)
struct Part_006b8a20
{
    // src: GUESS (confidence: low) [0x006be490]
    void SetEntry(const Entry_006b8a20* pEntry);
    // src: GUESS (confidence: low) [0x006be4f0]
    void SetNumber(int iNumber);
    char m_ac[0x4];
};

// src: GUESS (confidence: low)
struct Base_00695800
{
    virtual void v00();

    // src: GUESS (confidence: low) [0x00693d50]
    void Handle(int iValue);
};

// src: GUESS (confidence: low)
class PoolObject_00b23e28 : public Base_00695800
{
public:
    // src: GUESS (confidence: low) [0x006b8a20]
    void SetValue(int iValue);

    char m_pad04[0x108 - 0x04];
    // src: GUESS (confidence: low)
    Part_006b8a20 m_kPart108; // +0x108
    char m_pad10c[0x27c - 0x10c];
    // src: GUESS (confidence: low)
    Entry_006b8a20 m_akEntries[4]; // +0x27c
    // src: GUESS (confidence: low)
    int m_aiNumbers[4]; // +0x37c
};

void PoolObject_00b23e28::SetValue(int iValue)
{
    Handle(iValue);
    m_kPart108.SetEntry(&m_akEntries[iValue]);
    m_kPart108.SetNumber(m_aiNumbers[iValue]);
}

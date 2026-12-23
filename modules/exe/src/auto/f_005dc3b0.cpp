// src: GUESS (confidence: low)
struct Key_005dc3b0 {
    Key_005dc3b0(const Key_005dc3b0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005dc3b0 {
    Entry_005dc3b0(const Key_005dc3b0& kKey, int iValue) : m_kKey(kKey), m_iValue(iValue) {}
    Key_005dc3b0 m_kKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005dc3b0 {
public:
    // src: GUESS (confidence: low) [0x00635200]
    void Add(const Entry_005dc3b0& kEntry, int iOwner);
    // src: GUESS (confidence: low) [0x00635090]
    void Remove(const Entry_005dc3b0& kEntry, int iOwner);
};
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kTable_005dc3b0;

// src: GUESS (confidence: low) [0x005dc3b0]
void __stdcall Mark_005dc3b0(const Key_005dc3b0& kKey, int iValue, bool bAdd, int iOwner)
{
    Entry_005dc3b0 kEntry(kKey, iValue);
    if (bAdd)
        g_kTable_005dc3b0.Add(kEntry, iOwner);
    else
        g_kTable_005dc3b0.Remove(kEntry, iOwner);
}

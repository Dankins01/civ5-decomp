// src: GUESS (confidence: low)
struct Entry_005c5510 {
    // src: GUESS (confidence: low) [0x0082a120]
    void Release();
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c5510 {
public:
    // src: GUESS (confidence: low) [0x005c5510]
    void Clear();
private:
    // src: GUESS (confidence: low) [0x005c4c70]
    void Flush();
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_ai24[32];  // src: GUESS (confidence: low)
    Entry_005c5510* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};

void Object_005c5510::Clear()
{
    Flush();
    Entry_005c5510* pkEntries = m_pkEntries;
    unsigned int uiEntries = m_uiEntries;
    for (unsigned int i = 0; i < uiEntries; ++i)
        pkEntries[i].Release();
    m_uiEntries = 0;
    m_i8 = 0;
    m_i20 = 0;
    m_i14 = 0;
}

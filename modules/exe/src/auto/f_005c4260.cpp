// src: GUESS (confidence: low)
class Entry_005c4260 {
public:
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
private:
    int m_ai0[87];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tail_005c4260 {
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005c4260 {
public:
    // src: GUESS (confidence: low) [0x005c4260]
    void Clear();
private:
    Entry_005c4260 m_akEntries[16];  // src: GUESS (confidence: low)
    int m_ai15C0[96];  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    int m_i1744;  // src: GUESS (confidence: low)
    int m_i1748;  // src: GUESS (confidence: low)
    int m_ai174C[8];  // src: GUESS (confidence: low)
    short m_s176C;  // src: GUESS (confidence: low)
    int m_ai1770[4];  // src: GUESS (confidence: low)
    Tail_005c4260 m_kTail;  // src: GUESS (confidence: low)
};

void List_005c4260::Clear()
{
    for (unsigned int i = 0; i < m_uiEntries; ++i)
        m_akEntries[i].Release();
    m_uiEntries = 0;
    m_i1744 = 0;
    m_i1748 = 0;
    m_s176C = 0;
    m_kTail.Clear();
}

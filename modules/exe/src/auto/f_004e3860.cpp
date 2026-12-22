// src: GUESS (confidence: low)
struct Entry_004e3860 {
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    int m_ai0[87];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004e3860 {
public:
    // src: GUESS (confidence: low) [0x004e3860]
    void Clear();
private:
    int m_ai0[128];  // src: GUESS (confidence: low)
    Entry_004e3860 m_akEntries[8];  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    int m_aiCE4[4];  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};

void Object_004e3860::Clear()
{
    for (unsigned int i = 0; i < m_uiEntries; ++i)
        m_akEntries[i].Release();
    m_uiEntries = 0;
    m_iUsed = 0;
}

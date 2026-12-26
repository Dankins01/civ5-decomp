// c5d-cflags: -/EHsc -/GL
// Gives back all entries of a model's lists, then empties the lists themselves.
// src: GUESS (confidence: low)
class Entry_004e3860
{
public:
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    char m_ac000[0x15c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x00838b40]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_005586b0
{
public:
    // src: GUESS (confidence: low) [0x005586b0]
    void Clear();
    char m_ac0000[0x60];  // src: GUESS (confidence: low)
    int m_i0060;  // src: GUESS (confidence: low)
    char m_ac0064[0xe0 - 0x64];  // src: GUESS (confidence: low)
    Entry_004e3860 m_akEntries[24];  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    int m_i2184;  // src: GUESS (confidence: low)
};

void Model_005586b0::Clear()
{
    for (unsigned int i = 0; i < m_uiEntries; ++i)
        m_akEntries[i].Release();
    m_uiEntries = 0;
    m_i2184 = 0;
    m_i0060 = 0;
    ((Lists_004d99f0*)this)->Clear();
}

// src: GUESS (confidence: low)
class Text_00461890 {
public:
    // Drops the current text and uses a buffer owned by somebody else.
    void Attach(char* szBuffer)
    {
        Release();
        m_szText = szBuffer;
    }
private:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00461890 {
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strOwner);
private:
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};

FixedBuffer_00461890::FixedBuffer_00461890(Text_00461890& strOwner)
{
    m_sReferences = 0;
    m_iSize = 0x80;
    m_iLength = 0;
    m_sNoFree = 1;
    m_acData[0] = 0;
    strOwner.Attach(m_acData);
}

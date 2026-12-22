// src: GUESS (confidence: low)
class Text_0045da80 {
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
class FixedBuffer_0045da80 {
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
private:
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acData[0x104];  // src: GUESS (confidence: low)
};

FixedBuffer_0045da80::FixedBuffer_0045da80(Text_0045da80& strOwner)
{
    m_sReferences = 0;
    m_iSize = 0x104;
    m_iLength = 0;
    m_sNoFree = 1;
    m_acData[0] = 0;
    strOwner.Attach(m_acData);
}

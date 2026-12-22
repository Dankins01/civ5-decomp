// src: GUESS (confidence: low)
class Source_00467a30
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual unsigned int GetLength();
};

// src: GUESS (confidence: low)
struct Buffer_00467a30
{
    int m_i0;                // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Stream_00467a30
{
public:
    // src: GUESS (confidence: low) [0x00467a30]
    unsigned int GetCount();

private:
    // The elements of a length: two bytes each when wide.
    unsigned int CountOf(unsigned int uiLength, int iWide) const { return (uiLength - m_uiStart) / (iWide ? 2 : 1); }
    // The length kept in front of the characters of a string.
    static unsigned int StringLength(const void* pString) { return ((const unsigned int*)pString)[-2]; }

    char m_pad000[0x228];        // src: GUESS (confidence: low)
    int m_iKind;                 // src: GUESS (confidence: low)
    unsigned int m_uiLength;     // src: GUESS (confidence: low)
    int m_ai230[3];              // src: GUESS (confidence: low)
    Buffer_00467a30* m_pBuffer;  // src: GUESS (confidence: low)
    int m_iWide;                 // src: GUESS (confidence: low)
    Source_00467a30* m_pSource;  // src: GUESS (confidence: low)
    const char* m_szText;        // src: GUESS (confidence: low)
    const wchar_t* m_wszText;    // src: GUESS (confidence: low)
    int m_i250;                  // src: GUESS (confidence: low)
    unsigned int m_uiStart;      // src: GUESS (confidence: low)
};

unsigned int Stream_00467a30::GetCount()
{
    if (m_iKind == 1)
    {
        if (m_iWide == 0)
            return StringLength(m_szText);
        return StringLength(m_wszText);
    }
    if (m_pSource)
        return CountOf(m_pSource->GetLength(), m_iWide);
    return CountOf(m_pBuffer ? m_pBuffer->m_uiLength : m_uiLength, m_iWide);
}

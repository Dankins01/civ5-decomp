// c5d-cflags: -/EHsc -/GL
// Opens a memory stream on a buffer, or on a new one of the given size if the stream is to own it.

// The engine's tagged operator new.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
class MemoryStream_0047e6b0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low) [0x0047e6b0]
    void Open(int iSize, char* pBuffer, bool bOwnsBuffer);
    char m_pad04[0x10];
    char* m_pBegin;       // +0x14, src: GUESS (confidence: low)
    char* m_pCurrent;     // +0x18, src: GUESS (confidence: low)
    char* m_pEnd;         // +0x1c, src: GUESS (confidence: low)
    char* m_pLimit;       // +0x20, src: GUESS (confidence: low)
    bool m_bOwnsBuffer;   // +0x24, src: GUESS (confidence: low)
    int m_iPool;          // +0x28, src: GUESS (confidence: low)
    int m_iFlags;         // +0x2c, src: GUESS (confidence: low)
};

void MemoryStream_0047e6b0::Open(int iSize, char* pBuffer, bool bOwnsBuffer)
{
    Close();
    m_bOwnsBuffer = bOwnsBuffer;
    if (bOwnsBuffer && pBuffer == 0)
    {
        if (iSize > 0)
            m_pBegin = (char*)operator new(iSize, 1, "..\\FMemoryStream.cpp", 0x112, m_iPool, m_iFlags);
        else
            m_pBegin = 0;
    }
    else
        m_pBegin = pBuffer;
    m_pCurrent = m_pBegin;
    m_pEnd = m_pLimit = m_pCurrent + iSize;
}

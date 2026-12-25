// c5d-cflags: -/EHsc
// Copy constructor of the memory stream: takes over the settings and writes the other one's contents.
// src: GUESS (confidence: low)
class Stream_0047e3b0
{
public:
    Stream_0047e3b0() : m_b04(true), m_i08(1), m_i0c(0), m_i10(0) {}
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual unsigned int GetSize() const;  // src: GUESS (confidence: low)

    bool m_b04;           // src: GUESS (confidence: low)
    int m_i08;            // src: GUESS (confidence: low)
    int m_i0c;            // src: GUESS (confidence: low)
    int m_i10;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MemoryStream_0047e510 : public Stream_0047e3b0
{
public:
    // src: GUESS (confidence: low) [0x0047e3b0]
    MemoryStream_0047e510(const MemoryStream_0047e510& kOther);
    virtual unsigned int GetSize() const;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0047e510]
    int Write(int iSize, const void* pData);

    char* m_pBegin;       // src: GUESS (confidence: low)
    char* m_pCurrent;     // src: GUESS (confidence: low)
    char* m_pEnd;         // src: GUESS (confidence: low)
    char* m_pLimit;       // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;   // src: GUESS (confidence: low)
    bool m_bGrowExactly;  // src: GUESS (confidence: low)
    int m_iPool;          // src: GUESS (confidence: low)
    int m_iFlags;         // src: GUESS (confidence: low)
};

MemoryStream_0047e510::MemoryStream_0047e510(const MemoryStream_0047e510& kOther)
    : m_pBegin(0), m_pCurrent(0), m_pEnd(0), m_pLimit(0), m_bOwnsBuffer(true),
      m_bGrowExactly(kOther.m_bGrowExactly), m_iPool(kOther.m_iPool), m_iFlags(kOther.m_iFlags)
{
    Write(kOther.GetSize(), kOther.m_pBegin);
}

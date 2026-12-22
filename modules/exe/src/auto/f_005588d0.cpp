// c5d-cflags: -/GL
// Takes room for some data from a buffer and converts the data into it. Returns where it starts, or 0 if it's empty
// or doesn't fit.

// src: GUESS (confidence: low)
struct Layout_008492f0;
// src: GUESS (confidence: low) [0x008492f0]
Layout_008492f0* GetLayout_008492f0(int iFormat);
// src: GUESS (confidence: low) [0x0091f1a0]
int GetCount_005588d0(const void* pData);
// src: GUESS (confidence: low) [0x00920080]
void Convert_00920080(const void* pData, Layout_008492f0* pLayout, void* pOut);

// Hands out elements of a range one after another.
// src: GUESS (confidence: low)
struct Range_005588d0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int End() const { return m_iCount * m_iSize + m_uiStart; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Take(int iCount)
    {
        unsigned int uiOld = m_uiCurrent;
        unsigned int uiNew = uiOld + m_iSize * iCount;
        if (uiNew > End())
            return 0;
        m_uiCurrent = uiNew;
        return uiOld;
    }
    int m_iCount;              // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiStart;    // src: GUESS (confidence: low)
    int m_iSize;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005588d0
{
public:
    // src: GUESS (confidence: low) [0x005588d0]
    unsigned int Add(const void* pData, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline void* GetPointer(unsigned int uiOffset)
    {
        return uiOffset < m_kAll.End() ? m_pMemory + uiOffset : 0;
    }
    char m_pad0000[0x13f0];
    char* m_pMemory;         // +0x13f0, src: GUESS (confidence: low)
    char m_pad13f4[0x14];
    Range_005588d0 m_kData;  // +0x1408, src: GUESS (confidence: low)
    char m_pad1418[0x1a0];
    Range_005588d0 m_kAll;   // +0x15b8, src: GUESS (confidence: low)
};

unsigned int Buffer_005588d0::Add(const void* pData, int iUnused)
{
    Layout_008492f0* pLayout = GetLayout_008492f0(1);
    int iCount = GetCount_005588d0(pData);
    if (iCount <= 0)
        return 0;
    unsigned int uiOffset = m_kData.Take(iCount);
    if (uiOffset == 0)
        return 0;
    Convert_00920080(pData, pLayout, GetPointer(uiOffset));
    return uiOffset;
}

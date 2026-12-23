// c5d-cflags: -/GL
// Takes room for some data from the range of its format, converts the data into it and records what was
// added. Returns where it starts, or 0 if it's empty or doesn't fit.

// src: GUESS (confidence: low)
struct Layout_008492f0;
// src: GUESS (confidence: low)
struct Obj_009bbd90
{
    int m_ai00[5];
    int m_i14;  // +0x14
};
// src: GUESS (confidence: low) [0x0091f170]
bool Check_009bbd90(Obj_009bbd90* pData);
// src: GUESS (confidence: low) [0x008492f0]
Layout_008492f0* GetLayout_008492f0(int iFormat);
// src: GUESS (confidence: low) [0x0091f1a0]
int GetCount_005588d0(const void* pData);
// src: GUESS (confidence: low) [0x00920080]
void Convert_00920080(const void* pData, Layout_008492f0* pLayout, void* pOut);

// Hands out elements of a range one after another.
// src: GUESS (confidence: low)
struct Range_005c4400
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
    int m_iCount;
    unsigned int m_uiCurrent;
    unsigned int m_uiStart;
    int m_iSize;
};
// What was added.
// src: GUESS (confidence: low)
struct Added_005c4400
{
    unsigned int m_uiOffset;
    int m_iFormat;
    int m_iCount;
    int m_iFirst;
    int m_iSecond;
    const void* m_pData;
    void* m_pMemory;
};
// src: GUESS (confidence: low)
class Buffer_005c4400
{
public:
    // src: GUESS (confidence: low) [0x005c4400]
    unsigned int Add(Obj_009bbd90* pData, int iUnused);
    // src: GUESS (confidence: low) [0x004fcaf0]
    void Record_004fcaf0(const Added_005c4400& kAdded);
    // src: GUESS (confidence: low)
    __forceinline unsigned int Take(int iFormat, int iCount)
    {
        if (iFormat < 29)
            return m_akData[iFormat].Take(iCount);
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void* GetPointer(unsigned int uiOffset)
    {
        return uiOffset < m_akData[28].End() ? m_pMemory + uiOffset : 0;
    }
    char m_pad0000[0x13f0];
    char* m_pMemory;            // +0x13f0
    int m_iPad;
    Range_005c4400 m_akData[29];  // +0x13f8, by format; the last one spans all
    char m_ac[0x0058];
    int m_iFirst;               // +0x1620
    int m_iSecond;              // +0x1624
};

unsigned int Buffer_005c4400::Add(Obj_009bbd90* pData, int iUnused)
{
    int iFormat = 1;
    if (pData->m_i14 > 0)
        iFormat = Check_009bbd90(pData) ? 2 : 4;
    Layout_008492f0* pLayout = GetLayout_008492f0(iFormat);
    int iCount = GetCount_005588d0(pData);
    if (iCount <= 0)
        return 0;
    unsigned int uiOffset = Take(iFormat, iCount);
    if (uiOffset == 0)
        return 0;
    void* pMemory = GetPointer(uiOffset);
    Convert_00920080(pData, pLayout, pMemory);
    Added_005c4400 kAdded;
    kAdded.m_uiOffset = uiOffset;
    kAdded.m_iFormat = iFormat;
    kAdded.m_iCount = iCount;
    kAdded.m_iFirst = m_iFirst;
    kAdded.m_iSecond = m_iSecond;
    kAdded.m_pMemory = pMemory;
    kAdded.m_pData = pData;
    Record_004fcaf0(kAdded);
    return uiOffset;
}

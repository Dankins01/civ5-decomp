// c5d-cflags: -/EHsc -/GL
// FireWorks' FFastSmallFixedList copy constructor for 0x318-byte elements, seventeen of which fit in the list itself:
// copies another list, into memory of its own if that list has room for more.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// FFastVector.h's own name, passed for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
struct Element_0061c3b0
{
    int m_ai[0xc6];
};
// src: GUESS (confidence: low)
class List_0061c3b0
{
public:
    // src: GUESS (confidence: low) [0x0061c3b0]
    List_0061c3b0(const List_0061c3b0& kOther);
    // src: GUESS (confidence: low) [0x0061b6b0]
    void CopyFrom(const List_0061c3b0& kOther);
    // src: GUESS (confidence: low)
    __forceinline Element_0061c3b0* Alloc(unsigned int uiCount)
    {
        if (uiCount > 17)
        {
            Element_0061c3b0* pBlock = (Element_0061c3b0*)FireMallocAligned(
                uiCount * sizeof(Element_0061c3b0), 4, g_szFile_00a16da8, 0x319, 0, 0);
            m_uiMax = uiCount;
            return pBlock;
        }
        m_uiMax = 17;
        return m_akOwn;
    }
    Element_0061c3b0* m_pData;     // src: GUESS (confidence: low)
    unsigned int m_uiSize;         // src: GUESS (confidence: low)
    unsigned int m_uiMax;          // src: GUESS (confidence: low)
    Element_0061c3b0 m_akOwn[17];  // src: GUESS (confidence: low)
};

List_0061c3b0::List_0061c3b0(const List_0061c3b0& kOther) : m_pData(0), m_uiSize(0), m_uiMax(0)
{
    m_uiSize = kOther.m_uiSize;
    m_uiMax = kOther.m_uiMax;
    m_pData = Alloc(kOther.m_uiMax);
    CopyFrom(kOther);
}

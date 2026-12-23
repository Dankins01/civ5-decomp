// c5d-cflags: -/EHsc -/GL
// Sets the size of a fast vector of 1344-byte elements: allocates it if it is empty and builds the new elements.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
struct Elem_004fdbe0
{
    // src: GUESS (confidence: low) [0x004fce10]
    Elem_004fdbe0();
    char m_ac[0x540];
};
// src: GUESS (confidence: low)
class Vector_004fdbe0
{
public:
    // src: GUESS (confidence: low) [0x004fdbe0]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline Elem_004fdbe0* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            Elem_004fdbe0* pBlock =
                (Elem_004fdbe0*)FireMallocAligned(uiCount * sizeof(Elem_004fdbe0), 16, g_szFile_00a16da8, 0x4f5, 0x35, 0);
            m_uiMax = uiCount;
            return pBlock;
        }
        return 0;
    }
    Elem_004fdbe0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};

void Vector_004fdbe0::SetSize(unsigned int uiSize)
{
    if (m_uiMax == 0)
    {
        m_uiMax = uiSize;
        m_pData = Alloc(uiSize);
    }
    if (uiSize <= m_uiMax)
    {
        for (unsigned int i = m_uiSize; i < uiSize; ++i)
            new (&m_pData[i]) Elem_004fdbe0;
        m_uiSize = uiSize;
    }
}

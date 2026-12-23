// c5d-cflags: -/EHsc -/GL
// Makes room for one more entry of an array of 0x54-byte entries: doubles the capacity until the index
// fits, copies the entries over and frees the old block; without memory the capacity stays as it was.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
struct Matrix_004ee680
{
    float m_af[16];
};

// src: GUESS (confidence: low)
struct Vec2_004ee680
{
    __forceinline Vec2_004ee680(const Vec2_004ee680& k) : x(k.x), y(k.y) {}
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Entry_004ee680
{
    __forceinline Entry_004ee680(const Entry_004ee680& k) : m_bFlag(k.m_bFlag), m_uiValue(k.m_uiValue), m_i04(k.m_i04), m_k08(k.m_k08), m_kMatrix(k.m_kMatrix), m_i50(k.m_i50) {}
    unsigned int m_bFlag : 1;
    unsigned int m_uiValue : 31;
    int m_i04;
    Vec2_004ee680 m_k08;
    Matrix_004ee680 m_kMatrix;
    int m_i50;
};

// src: GUESS (confidence: low)
class Array_004ee680
{
public:
    // src: GUESS (confidence: low) [0x004ee680]
    void Grow(unsigned int uiIndex);
    Entry_004ee680* m_pEntries;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

void Array_004ee680::Grow(unsigned int uiIndex)
{
    unsigned int uiOld = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiIndex >= m_uiCapacity)
    {
        unsigned int uiNext = m_uiCapacity * 2;
        if (uiNext < m_uiCapacity)
        {
            m_uiCapacity = uiIndex;
            break;
        }
        m_uiCapacity = uiNext;
    }
    unsigned int uiNew = m_uiCapacity;
    if (uiNew > 0)
    {
        Entry_004ee680* pNew = (Entry_004ee680*)FireMallocAligned(uiNew * sizeof(Entry_004ee680), 4, g_szFile_00a16da8, 85, 42, 0);
        m_uiCapacity = uiNew;
        if (pNew != 0)
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&pNew[i]) Entry_004ee680(m_pEntries[i]);
            FireFreeAligned(m_pEntries);
            m_pEntries = pNew;
            return;
        }
    }
    m_uiCapacity = uiOld;
}

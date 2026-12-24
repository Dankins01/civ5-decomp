// c5d-cflags: -/EHsc -/GL
// Makes room for more references to Lua values and moves the old ones over.

#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool,
                        int iSubId);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& kOther);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
};
// src: GUESS (confidence: low)
class Array_00780180
{
public:
    // src: GUESS (confidence: low) [0x00780180]
    void Grow(unsigned int uiMin);
private:
    // src: GUESS (confidence: low)
    __forceinline static void Destroy(LuaRef_00904ea0* pItems, unsigned int uiCount)
    {
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            ((LuaRef_00905220*)&pItems[ui])->Release();
        FreeAligned_004959d0(pItems);
    }

    LuaRef_00904ea0* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;   // src: GUESS (confidence: low)
};
void Array_00780180::Grow(unsigned int uiMin)
{
    unsigned int uiOld = m_uiMaxSize;
    if (m_uiMaxSize == 0)
        m_uiMaxSize = 1;
    while (uiMin >= m_uiMaxSize)
    {
        unsigned int uiDouble = m_uiMaxSize * 2;
        if (uiDouble < m_uiMaxSize)
        {
            m_uiMaxSize = uiMin;
            break;
        }
        m_uiMaxSize = uiDouble;
    }
    unsigned int uiNew = m_uiMaxSize;
    if (uiNew > 0)
    {
        LuaRef_00904ea0* pNew = (LuaRef_00904ea0*)FireMallocAligned(uiNew * sizeof(LuaRef_00904ea0), 4,
                                                                    g_szFile_00a16da8, 0x55, 0xe, 0);
        m_uiMaxSize = uiNew;
        if (pNew)
        {
            for (unsigned int ui = 0; ui < m_uiSize; ++ui)
                new (&pNew[ui]) LuaRef_00904ea0(m_pItems[ui]);
            Destroy(m_pItems, m_uiSize);
            m_pItems = pNew;
            return;
        }
    }
    m_uiMaxSize = uiOld;
}

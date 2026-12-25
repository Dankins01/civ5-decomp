// c5d-cflags: -/EHsc
// Destructor of a record with two texts and a table: clears the table and the list, then the compiler destroys the members, last first.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Object_00851010
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Object_00851010() { Destroy(); }
    // src: GUESS (confidence: low) [0x00851010]
    void Destroy();
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
    int m_ai00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004fdf30
{
    // src: GUESS (confidence: low)
    __forceinline ~Elem_004fdf30() {}
    int m_i00;  // src: GUESS (confidence: low)
};
// A list whose parts need no work to destroy.
// src: GUESS (confidence: low)
struct Vector_004fdf30
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_004fdf30()
    {
        Destroy();
        FireFreeAligned(m_pData);
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Destroy();
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            m_pData[i].~Elem_004fdf30();
    }
    Elem_004fdf30* m_pData;     // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_004fdf30
{
    // src: GUESS (confidence: low) [0x004fdf30]
    ~Record_004fdf30();

    char m_ac00[0x8c];              // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;   // +0x8c, src: GUESS (confidence: low)
    int m_i90;                      // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;  // +0x94, src: GUESS (confidence: low)
    int m_i98;                      // src: GUESS (confidence: low)
    int m_i9c;                      // src: GUESS (confidence: low)
    Object_00851010 m_kTable;         // +0xa0, src: GUESS (confidence: low)
    Vector_004fdf30 m_kEntries;       // +0x120, src: GUESS (confidence: low)
};

Record_004fdf30::~Record_004fdf30()
{
    m_kTable.Clear();
    m_kEntries.Clear();
}

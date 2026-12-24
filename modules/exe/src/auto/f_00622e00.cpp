// c5d-cflags: -/EHsc -/GL
// Destructor of a list item: deletes its two objects, then lets its pictures, its list and its three texts go.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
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
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Object_00622e00
{
public:
    virtual ~Object_00622e00();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_00622e00;
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pResource, int iCount);

// src: GUESS (confidence: low)
struct Pair_00622e00
{
    // src: GUESS (confidence: low)
    __forceinline ~Pair_00622e00()
    {
        for (int i = 0; i < 2; ++i)
        {
            if (m_apResources[i])
            {
                Release_004644d0(m_apResources[i], 1);
                m_apResources[i] = 0;
            }
        }
    }
    Resource_00622e00* m_apResources[2];  // src: GUESS (confidence: low)
};
// A list with room for its first elements in the object itself.
// src: GUESS (confidence: low)
struct List_00622e00
{
    // src: GUESS (confidence: low)
    __forceinline ~List_00622e00()
    {
        if (m_pData != m_ac0c)
            FireFreeAligned(m_pData);
    }
    char* m_pData;       // src: GUESS (confidence: low)
    int m_iSize;         // src: GUESS (confidence: low)
    int m_iMaxSize;      // src: GUESS (confidence: low)
    char m_ac0c[0x18];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00622f10
{
public:
    // src: GUESS (confidence: low) [0x00622e00]
    ~Item_00622f10();

private:
    SaveString_007975e0 m_str00;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_str04;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_str08;  // src: GUESS (confidence: low)
    int m_ai0c[4];                // src: GUESS (confidence: low)
    List_00622e00 m_kList;        // src: GUESS (confidence: low)
    Object_00622e00* m_p40;       // src: GUESS (confidence: low)
    int m_ai44[3];                // src: GUESS (confidence: low)
    Pair_00622e00 m_akPairs[3];   // src: GUESS (confidence: low)
    Object_00622e00* m_p68;       // src: GUESS (confidence: low)
};

Item_00622f10::~Item_00622f10()
{
    delete m_p40;
    delete m_p68;
}

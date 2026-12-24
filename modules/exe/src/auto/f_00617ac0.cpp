// c5d-cflags: -/EHsc
// The destructor of an object that keeps a record of a net queue: gives the record back, empties the object and frees
// its two lists (the first one only when it has outgrown the space inside the object).
#include <windows.h>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Record_00617a80
{
    int m_ai0[11];
    LONG m_lReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00617a80
{
public:
    // src: GUESS (confidence: low) [0x00617980]
    Record_00617a80* Find(int iKey);
private:
    int m_ai0[19];
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00617a80;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00617a80 g_akQueues_00617a80[];

// A list with room for some entries inside itself.
// src: GUESS (confidence: low)
struct List_00617ac0
{
    // src: GUESS (confidence: low)
    __forceinline ~List_00617ac0()
    {
        if (m_pData != m_acInside)
            FireFreeAligned(m_pData);
    }
    void* m_pData;          // src: GUESS (confidence: low)
    int m_iSize;            // src: GUESS (confidence: low)
    int m_iMaximum;         // src: GUESS (confidence: low)
    char m_acInside[0x304];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00617ac0
{
    // src: GUESS (confidence: low)
    ~Place_00617ac0() {}
    int m_i00;
};
// src: GUESS (confidence: low)
struct Places_00617ac0
{
    // src: GUESS (confidence: low)
    __forceinline ~Places_00617ac0() { Free(m_pData, m_iSize); }
    // src: GUESS (confidence: low)
    __forceinline void Free(Place_00617ac0* pPlaces, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pPlaces[i].~Place_00617ac0();
        FireFreeAligned(pPlaces);
    }
    Place_00617ac0* m_pData;  // src: GUESS (confidence: low)
    int m_iSize;     // src: GUESS (confidence: low)
    int m_iMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_00617a80
{
public:
    // src: GUESS (confidence: low) [0x00617ac0]
    ~Owner_00617a80();
private:
    // src: GUESS (confidence: low)
    __forceinline void ReleaseRecord()
    {
        if (m_iKey)
        {
            Record_00617a80* pkRecord = g_akQueues_00617a80[g_iContext_00617a80].Find(m_iKey);
            if (pkRecord)
                InterlockedDecrement(&pkRecord->m_lReferences);
        }
        m_iKey = 0;
        m_i31c = 0xfffffff;
        m_kPlaces.m_iSize = 0;
        m_i320 = 0;
    }

    List_00617ac0 m_kList;      // src: GUESS (confidence: low)
    int m_iKey;                 // +0x310, src: GUESS (confidence: low)
    int m_ai314[2];
    int m_i31c;                 // src: GUESS (confidence: low)
    int m_i320;                 // src: GUESS (confidence: low)
    Places_00617ac0 m_kPlaces;  // +0x324, src: GUESS (confidence: low)
};

Owner_00617a80::~Owner_00617a80()
{
    ReleaseRecord();
}

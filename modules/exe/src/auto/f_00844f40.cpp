// c5d-cflags: -/EHsc -/GL
// Destructor of the resource manager: empties it, then its waiting list, its lock and its two tables go.
#include "FCriticalSection.h"

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class Owner_00844d10
{
public:
    // src: GUESS (confidence: low) [0x00844d10]
    void Clear();
};
struct RefPtr_008dd4d0;
// src: GUESS (confidence: low)
struct Tag_00844f40
{
};
// src: GUESS (confidence: low)
class Refs_00844f40
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Refs_00844f40();

    int m_i00;                  // src: GUESS (confidence: low)
    RefPtr_008dd4d0* m_pFirst;  // src: GUESS (confidence: low)
    RefPtr_008dd4d0* m_pLast;   // src: GUESS (confidence: low)
    RefPtr_008dd4d0* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00843580]
void DestroyRange_00844f40(RefPtr_008dd4d0* pFirst, RefPtr_008dd4d0* pLast, Refs_00844f40& kRefs, Tag_00844f40 kTag);
Refs_00844f40::~Refs_00844f40()
{
    if (m_pFirst)
    {
        Tag_00844f40 kTag;
        DestroyRange_00844f40(m_pFirst, m_pLast, *this, kTag);
        FreeAligned_004959d0(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
// src: GUESS (confidence: low)
struct Node_00844f40
{
    Node_00844f40* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00844f40
{
    // src: GUESS (confidence: low)
    Iterator_00844f40(Node_00844f40* pNode) : m_pNode(pNode) {}

    Node_00844f40* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00844f40
{
public:
    // src: GUESS (confidence: low) [0x00680c30]
    Iterator_00844f40 erase(Iterator_00844f40 kFirst, Iterator_00844f40 kLast);
    // src: GUESS (confidence: low)
    __forceinline ~Table_00844f40()
    {
        erase(Iterator_00844f40(m_pHead->m_pLeft), Iterator_00844f40(m_pHead));
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }

    int m_i00;               // src: GUESS (confidence: low)
    Node_00844f40* m_pHead;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00844f40 : public FCriticalSection
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lock_00844f40() { Delete(); }
};
// src: GUESS (confidence: low)
class Object_0049aae0
{
public:
    // src: GUESS (confidence: low) [0x0049aae0]
    ~Object_0049aae0();
    char m_ac00[0x38];
};
// src: GUESS (confidence: low)
class Base_00844f40
{
public:
    // src: GUESS (confidence: low) [0x00844f40]
    virtual ~Base_00844f40();
private:
    int m_i04;                 // src: GUESS (confidence: low)
    Object_0049aae0 m_kFiles;  // +0x08, src: GUESS (confidence: low)
    Table_00844f40 m_kGroups;   // +0x40, src: GUESS (confidence: low)
    Table_00844f40 m_kOwners;   // +0x4c, src: GUESS (confidence: low)
    Lock_00844f40 m_kLock;      // +0x58, src: GUESS (confidence: low)
    char m_ac070[0xf8];
    Refs_00844f40 m_kWaiting;   // +0x168, src: GUESS (confidence: low)
};
Base_00844f40::~Base_00844f40()
{
    ((Owner_00844d10*)this)->Clear();
}

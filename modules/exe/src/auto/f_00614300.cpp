// c5d-cflags: -/EHsc -/GL
// Puts an item into one of a table's FireWorks lists (FCustomList, FFastList.h), at a random place.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Elem_00612430
{
    unsigned int m_aui[12];  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: SDK [0x00612cc0]
    unsigned int Alloc(const T& x);
};
// src: GUESS (confidence: low)
typedef FFastAllocator<Elem_00612430, true, 0x2f, 0> Alloc_00612430;
// src: GUESS (confidence: low)
struct NodeList_00612060;
// src: GUESS (confidence: low)
struct ListPos_00614300
{
    // src: GUESS (confidence: low)
    ListPos_00614300(NodeList_00612060* pList, unsigned int uiPos) : m_pList(pList), m_uiPos(uiPos) {}

    NodeList_00612060* m_pList;  // src: GUESS (confidence: low)
    unsigned int m_uiPos;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NodeList_00612060
{
    // src: GUESS (confidence: medium) [0x00612060]
    void InsertBefore(int node, int before);
    // The list's insert_existing, whose own name needs another form of the allocator.
    // src: GUESS (confidence: low) [0x00612670]
    void InsertExisting(ListPos_00614300 kPos, unsigned int uiNode);
    // src: GUESS (confidence: low)
    __forceinline void PushFrontExisting(unsigned int uiNode)
    {
        ++m_uiSize;
        unsigned int uiOldFirst = m_uiFirst;
        m_uiFirst = uiNode;
        if (m_uiLast == 0xfffffff)
            m_uiLast = uiNode;
        InsertBefore(uiNode, uiOldFirst);
    }

    Alloc_00612430* m_pAlloc;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiFirst;    // src: GUESS (confidence: low)
    unsigned int m_uiLast;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00612500
{
    // src: GUESS (confidence: low)
    Iter_00612500(ListPos_00614300 kPos, unsigned int uiList) : m_kPos(kPos), m_uiList(uiList) {}

    ListPos_00614300 m_kPos;    // src: GUESS (confidence: low)
    unsigned int m_uiList;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00612500]
void Advance_00612500(Iter_00612500* it, unsigned int n);
// src: GUESS (confidence: low)
struct Tag_00614300
{
};
// The function takes an unused tag too, like std::_Advance.
// src: GUESS (confidence: low)
typedef void (*Advance_00614300)(Iter_00612500* it, unsigned int n, Tag_00614300 kTag);
// src: GUESS (confidence: low)
class Queue_00614240
{
public:
    // src: GUESS (confidence: low) [0x00614300]
    void Insert(const Elem_00612430& kItem, unsigned int uiList);
private:
    int m_iCount;                   // +0x00, src: GUESS (confidence: low)
    int m_ai04[5];
    NodeList_00612060* m_pLists;    // +0x18, src: GUESS (confidence: low)
};

void Queue_00614240::Insert(const Elem_00612430& kItem, unsigned int uiList)
{
    NodeList_00612060& kFirst = m_pLists[uiList];
    ++m_iCount;
    unsigned int uiSize = kFirst.m_uiSize;
    if (uiSize > 0)
    {
        Iter_00612500 it(ListPos_00614300(&m_pLists[uiList], m_pLists[uiList].m_uiFirst), uiList);
        Tag_00614300 kTag;
        unsigned int uiSteps = rand() % uiSize;
        ((Advance_00614300)Advance_00612500)(&it, uiSteps, kTag);
        NodeList_00612060& kList = m_pLists[uiList];
        kList.InsertExisting(it.m_kPos, kList.m_pAlloc->Alloc(kItem));
    }
    else
    {
        NodeList_00612060& kList = m_pLists[uiList];
        kList.PushFrontExisting(kList.m_pAlloc->Alloc(kItem));
    }
}

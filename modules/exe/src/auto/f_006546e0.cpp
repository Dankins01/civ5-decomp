// Looks for a drawn thing by key and kind in a FireWorks list.

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// The parts of FireWorks' FFastVector, FFastAllocator and FCustomList (FFastList.h) that are used here.
// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    unsigned int MaxIndex() const { return m_uiCurrSize; }

protected:
    unsigned int m_uiFirstEmpty;   // src: SDK
    unsigned int m_uiSize;         // src: SDK
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: SDK
struct ListNode
{
    unsigned int uiNext;  // src: SDK
    unsigned uiPrev : 31;  // src: SDK
    unsigned bValid : 1;  // src: SDK
};

// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return node.uiNext; }
    // src: SDK
    bool LIST_GetDeleted() const { return !node.bValid; }

    ListNode node;  // src: SDK
    T data;         // src: SDK
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }

protected:
    T_ALLOCATOR m_kAllocator;  // src: SDK
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    void UnLink(unsigned int uiFrom, unsigned int uiTo);  // src: SDK [0x00654040]

    unsigned int m_uiSize, m_uiFirst, m_uiLast;  // src: SDK
};

// The number of a map cell or an owner, as two shorts.
// src: GUESS (confidence: low)
struct Key_006546e0
{
    unsigned short m_usA;  // src: GUESS (confidence: low)
    unsigned short m_usB;  // src: GUESS (confidence: low)
};

// One drawn thing of the list.
// src: GUESS (confidence: low)
struct Item_00654040
{
    char m_ac0000[0xc70];  // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiKey;  // src: GUESS (confidence: low)
        Key_006546e0 m_kKey;   // src: GUESS (confidence: low)
    };
    int m_iKind;           // src: GUESS (confidence: low)
    char m_ac0c78[0x18];   // src: GUESS (confidence: low)
};

typedef MultiListNodePolicy<Item_00654040> Node_00654040;
typedef FFastAllocator<Node_00654040, false> Alloc_00654040;

// src: GUESS (confidence: low)
class ItemList_006546e0 : public FCustomList_Core<Node_00654040, Alloc_00654040, FCustomList_Tail_Member<Alloc_00654040> >
{
public:
    // src: SDK
    unsigned int Begin() const { return m_uiFirst; }
    // The node after this one; from the anchor it goes round to the first.
    // src: SDK
    unsigned int Next(unsigned int uiIndex)
    {
        if (uiIndex == ANCHOR_NODE_INDEX)
            return m_uiFirst;
        return get_allocator()[uiIndex].LIST_GetNext();
    }
};

// The part both handler sets start with: a list of drawn things.
// src: GUESS (confidence: low)
class ItemSet_006546e0
{
public:
    // The list index of the thing with this key and kind; -1 if there is none.
    // src: GUESS (confidence: low)
    int Find(const Key_006546e0* pkKey, int iKind);  // src: GUESS (confidence: low) [0x006546e0]

protected:
    int m_i00;                    // src: GUESS (confidence: low)
    ItemList_006546e0 m_kItems;   // src: GUESS (confidence: low)
};

struct FullKey { Key_006546e0 k; int kind; };
int ItemSet_006546e0::Find(const Key_006546e0* pkKey, int iKind)
{
    int iFound = -1;
    for (unsigned int ui = m_kItems.Begin(); ui != ANCHOR_NODE_INDEX; ui = m_kItems.Next(ui))
    {
        const FullKey kF = *(const FullKey*)&m_kItems.get_allocator()[ui].data.m_uiKey;
        if (kF.k.m_usA == pkKey->m_usA && kF.k.m_usB == pkKey->m_usB && kF.kind == iKind)
        { iFound = ui; break; }
    }
    return iFound;
}

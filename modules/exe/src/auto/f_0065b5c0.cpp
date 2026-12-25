// c5d-cflags: -/GL
// A message that a thing is gone: takes it out of the set, or waits while events are held back.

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
class Player_0065a4b0
{
public:
    void Leave();  // src: GUESS (confidence: low) [0x0065a4b0]
};

// src: GUESS (confidence: low)
class ItemList_006546e0 : public FCustomList_Core<Node_00654040, Alloc_00654040, FCustomList_Tail_Member<Alloc_00654040> >
{
public:
    // src: SDK
    struct iterator
    {
        // src: SDK
        iterator(Alloc_00654040* pkAllocator, unsigned int uiIndex) : m_pkAllocator(pkAllocator), m_uiIndex(uiIndex) {}
        // src: SDK
        Item_00654040& operator*() const { return (*m_pkAllocator)[m_uiIndex].data; }

        Alloc_00654040* m_pkAllocator;  // src: SDK
        unsigned int m_uiIndex;         // src: SDK
    };

    // Takes one node out, if the index is one of the list's.
    // src: SDK
    __forceinline void Remove(unsigned int uiIndex)
    {
        if (uiIndex < get_allocator().MaxIndex() && !get_allocator()[uiIndex].LIST_GetDeleted())
        {
            const iterator it(&get_allocator(), uiIndex);
            reinterpret_cast<Player_0065a4b0&>(*it).Leave();
            UnLink(uiIndex, get_allocator()[uiIndex].LIST_GetNext());
        }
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

// src: GUESS (confidence: low)
struct Message_0065b5c0
{
    int m_i00;            // src: GUESS (confidence: low)
    Key_006546e0 m_kKey;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0065c0d0;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_0065c0d0::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_0061f120(HandlerSet_0065c0d0* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_0065c0d0* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);

private:
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0065c0d0 : public ItemSet_006546e0
{
public:
    // src: GUESS (confidence: low) [0x0065b5c0]
    void OnEvent_0065b5c0(int iMessage);

private:
    char m_acGap[0x60ba8];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;       // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_0065c0d0::OnEvent_0065b5c0(int iMessage)
{
    if (m_bDeferred)
    {
        m_kQueue.Add(iMessage, Handler_0061f120(this, &HandlerSet_0065c0d0::OnEvent_0065b5c0), 0);
        return;
    }
    m_kItems.Remove(Find(&reinterpret_cast<const Message_0065b5c0*>(iMessage)->m_kKey, 1));
}

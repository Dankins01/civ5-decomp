// FireWorks FFastList push_back (FFastList.h), inlined: when the item has flag 0x8000 set, the
// owner adds it to the back of its list at +0x96ac (a node from FFastAllocator::Alloc,
// 0x00682430, linked in with InsertAfter, 0x00776ab0).

// The item; only its flags are known.
// src: GUESS (confidence: low)
struct Item_00687190
{
    // src: GUESS (confidence: low)
    unsigned char m_pad00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};

// FFastVector.h: only its members are needed here.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& kValue);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID> m_vec;
};

// A list node as f_00682430.cpp has it: next index, previous index with the valid flag, value.
// src: GUESS (confidence: low)
struct Elem_0067f2d0
{
    // A node for a value; the links are set when it is put in the list.
    explicit Elem_0067f2d0(Item_00687190* const& pValue) : m_pValue(pValue) {}

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i1;
    // src: GUESS (confidence: low)
    Item_00687190* m_pValue;
};

// The list linking shared by these lists (f_00776ab0.cpp); only its method is used here.
// src: GUESS (confidence: medium)
struct List12_00776ab0
{
    // src: GUESS (confidence: medium) [0x00776ab0]
    void InsertAfter(unsigned int idx, unsigned int prev);
};

// FFastList.h's FCustomList, with the allocator as a member.
// src: SDK
template <class T, class NODE, class T_ALLOCATOR>
class FCustomList : public List12_00776ab0
{
public:
    // src: SDK
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    // Pushes a new element to the back of the list and returns its node's index.
    // src: SDK
    unsigned int push_back(const T& x)
    {
        unsigned int uiNewIndex = m_kAllocator.Alloc(NODE(x));
        push_back_existing(uiNewIndex);
        return uiNewIndex;
    }

    // Pushes an already-allocated node to the back of the list.
    // src: SDK
    void push_back_existing(unsigned int uiNewIndex)
    {
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == ANCHOR_NODE_INDEX)
            m_uiFirst = m_uiLast;
        InsertAfter(m_uiLast, uiOldLast);
    }

    // src: SDK
    T_ALLOCATOR m_kAllocator;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    unsigned int m_uiFirst;
    // src: SDK
    unsigned int m_uiLast;
};

// The owner; only the list is known.
// src: GUESS (confidence: low)
class Owner_00687190
{
public:
    // src: GUESS (confidence: low) [0x00687190]
    void AddIfFlagged(Item_00687190* pItem);

    // src: GUESS (confidence: low)
    unsigned char m_pad0000[0x96ac];
    // src: GUESS (confidence: low)
    FCustomList<Item_00687190*, Elem_0067f2d0, FFastAllocator<Elem_0067f2d0, false, 0x13, 9> >
        m_kList;
};

void Owner_00687190::AddIfFlagged(Item_00687190* pItem)
{
    if (pItem->m_uiFlags & 0x8000)
    {
        m_kList.push_back(pItem);
    }
}

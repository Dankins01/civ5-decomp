// c5d-review: two helpers are named on other classes, so the list is cast to them; see the note below.
// FireWorks FCustomList_Core::insert_existing (FFastList.h) for one of the game's lists: links an
// already-allocated node in before the iterator's position, or at the back for the end position,
// and updates the size and both ends. (At the back, the size goes up twice: once in the inlined
// push_back_existing, once after.)

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// The list's InsertAfter and InsertBefore helpers, named on their own elsewhere.
// src: GUESS (confidence: low)
class PoolHost_0067c0f0
{
public:
    // src: GUESS (confidence: low) [0x0051c7c0]
    void LinkNode_0067c0f0(int, int);
};
// src: GUESS (confidence: low)
class PoolHost_0071e550
{
public:
    // src: GUESS (confidence: low) [0x0051c820]
    void LinkNode_0071e550(unsigned int, unsigned int);
};

// src: GUESS (confidence: low)
class List_0051d420
{
public:
    // A list position: the list and the node index.
    // src: SDK
    struct iterator
    {
        // src: SDK
        List_0051d420* m_pFastList;
        // src: SDK
        unsigned int m_uiCurrPos;
    };

    // src: SDK [0x0051d420]
    void insert_existing(iterator it, unsigned int uiNewIndex);

    char m_ac00[4];
    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

void List_0051d420::insert_existing(iterator it, unsigned int uiNewIndex)
{
    unsigned int uiCurrIndex = it.m_uiCurrPos;
    // c5d-review: the two helpers are named on other classes, so this list is cast to them.
    if (uiCurrIndex == ANCHOR_NODE_INDEX)
    {
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == ANCHOR_NODE_INDEX)
            m_uiFirst = m_uiLast;
        reinterpret_cast<PoolHost_0067c0f0*>(this)->LinkNode_0067c0f0(m_uiLast, uiOldLast);
    }
    else
    {
        reinterpret_cast<PoolHost_0071e550*>(this)->LinkNode_0071e550(uiNewIndex, uiCurrIndex);
    }

    m_uiSize++;
    if (uiCurrIndex == m_uiFirst)
        m_uiFirst = uiNewIndex;
    if (uiCurrIndex == ANCHOR_NODE_INDEX)
        m_uiLast = uiNewIndex;
}

// c5d-cflags: -/EHsc -/GL
// Erases one node from a doubly linked list of std::tr1::shared_ptr values laid out like
// std::list (head sentinel at +4, count at +8) and returns the next node: unlinks it,
// releases the shared pointer and frees the node through FireFree (0x0045e060), not the
// global operator delete, so this isn't a std::allocator list (same kind of list as
// f_00622c30.cpp). The owner and the pointed-to type are unknown.
#include <memory>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct UnkTarget_006c7780;

// src: GUESS (confidence: low)
class PtrList_006c7780
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        // src: GUESS (confidence: low)
        Node* m_pNext;
        // src: GUESS (confidence: low)
        Node* m_pPrev;
        // src: GUESS (confidence: low)
        std::tr1::shared_ptr<UnkTarget_006c7780> m_pValue;
    };

    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Node* m_pNode;
    };

    Iterator Erase(Iterator kWhere);

    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Node* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low) [0x006c7780]
PtrList_006c7780::Iterator PtrList_006c7780::Erase(Iterator kWhere)
{
    Node* pNode = kWhere.m_pNode;
    kWhere.m_pNode = pNode->m_pNext;
    if (pNode != m_pHead)
    {
        pNode->m_pPrev->m_pNext = pNode->m_pNext;
        pNode->m_pNext->m_pPrev = pNode->m_pPrev;
        pNode->m_pValue.~shared_ptr();
        FStringFree(pNode);
        --m_uiSize;
    }
    return kWhere;
}

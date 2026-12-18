// Removes the first entry equal to a 16-byte key from a doubly linked list laid out like
// std::list (head sentinel at +4, count at +8) and returns whether one was found. Nodes are
// freed through FireFree (0x0045e060), not the global operator delete, so this isn't a
// std::allocator list; the owner and the key's meaning are unknown.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Key_00622c30
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// src: GUESS (confidence: low)
class KeyList_00622c30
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
        Key_00622c30 m_kKey;
    };

    bool Remove(const Key_00622c30& kKey);

    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Node* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low) [0x00622c30]
bool KeyList_00622c30::Remove(const Key_00622c30& kKey)
{
    for (Node* pNode = m_pHead->m_pNext; pNode != m_pHead; pNode = pNode->m_pNext)
    {
        if (memcmp(&kKey, &pNode->m_kKey, sizeof(Key_00622c30)) == 0)
        {
            if (pNode != m_pHead)
            {
                pNode->m_pPrev->m_pNext = pNode->m_pNext;
                pNode->m_pNext->m_pPrev = pNode->m_pPrev;
                FStringFree(pNode);
                --m_uiSize;
            }
            return true;
        }
    }
    return false;
}

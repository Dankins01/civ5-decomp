// With bKeepShared, removes every entry whose key isn't also in the other list; otherwise
// removes each of the other list's keys (KeyList_00622c30::Remove, f_00622c30.cpp). Returns
// whether anything was removed. The list is the one described in f_00622c30.cpp.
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

    // src: GUESS (confidence: low) [0x00622c30]
    bool Remove(const Key_00622c30& kKey);

    bool RemoveList(const KeyList_00622c30& kOther, bool bKeepShared);

    // Whether some entry equals the key.
    // src: GUESS (confidence: low)
    __forceinline bool Contains(const Key_00622c30& kKey) const
    {
        for (Node* pNode = m_pHead->m_pNext; pNode != m_pHead; pNode = pNode->m_pNext)
        {
            if (memcmp(&kKey, &pNode->m_kKey, sizeof(Key_00622c30)) == 0)
                return true;
        }
        return false;
    }

    // Unlinks and frees a node; returns the one after it.
    // src: GUESS (confidence: low)
    __forceinline Node* Erase(Node* pNode)
    {
        Node* pNext = pNode->m_pNext;
        if (pNode != m_pHead)
        {
            pNode->m_pPrev->m_pNext = pNode->m_pNext;
            pNode->m_pNext->m_pPrev = pNode->m_pPrev;
            FStringFree(pNode);
            --m_uiSize;
        }
        return pNext;
    }

    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Node* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

// src: GUESS (confidence: low) [0x00622ca0]
bool KeyList_00622c30::RemoveList(const KeyList_00622c30& kOther, bool bKeepShared)
{
    bool bRemoved = false;
    if (bKeepShared)
    {
        Node* pNode = m_pHead->m_pNext;
        while (pNode != m_pHead)
        {
            if (!kOther.Contains(pNode->m_kKey))
            {
                pNode = Erase(pNode);
                bRemoved = true;
            }
            else
            {
                pNode = pNode->m_pNext;
            }
        }
    }
    else
    {
        for (Node* pNode = kOther.m_pHead->m_pNext; pNode != kOther.m_pHead; pNode = pNode->m_pNext)
        {
            if (Remove(pNode->m_kKey))
                bRemoved = true;
        }
    }
    return bRemoved;
}

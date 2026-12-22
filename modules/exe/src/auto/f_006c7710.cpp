// c5d-cflags: -/EHsc
#include <intrin.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006c7710(void* pBlock);
// src: GUESS (confidence: low)
class Counted_006c7710 {
public:
    virtual void Dispose();
    virtual void Destroy();
    void Release()
    {
        if (_InterlockedDecrement(&m_lUses) == 0)
        {
            Dispose();
            if (_InterlockedDecrement(&m_lWeak) == 0)
                Destroy();
        }
    }
    long m_i04;  // src: GUESS (confidence: low)
    volatile long m_lUses;  // src: GUESS (confidence: low)
    volatile long m_lWeak;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_006c7710 {
    ~Node_006c7710()
    {
        if (m_pkCount)
            m_pkCount->Release();
    }
    void operator delete(void* pBlock) { FStringFree_006c7710(pBlock); }
    Node_006c7710* m_pkNext;  // src: GUESS (confidence: low)
    Node_006c7710* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    Counted_006c7710* m_pkCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_006c7710 {
public:
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
    Node_006c7710* m_pkHead;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7710]
void List_006c7710::Clear()
{
    Node_006c7710* pkNode = m_pkHead->m_pkNext;
    m_pkHead->m_pkNext = m_pkHead;
    m_pkHead->m_pkPrevious = m_pkHead;
    m_iSize = 0;
    while (pkNode != m_pkHead)
    {
        Node_006c7710* pkNext = pkNode->m_pkNext;
        delete pkNode;
        pkNode = pkNext;
    }
}

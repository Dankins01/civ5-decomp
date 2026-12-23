// Writes a node's list out: notes where it starts and how long it is (with the leaf mark), then appends the
// items of its chain of links.
#include <new>
// FireWorks' FFastVector, only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        ++this->m_uiCurrSize;
    }
    void GrowSize(unsigned int uiFit); // src: SDK [0x00547da0]
};

// src: GUESS (confidence: low)
struct Elem_00547da0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct Link_00548cd0
{
    // src: GUESS (confidence: low)
    Elem_00547da0 m_kItem;
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    int m_ai08[5];
};

// src: GUESS (confidence: low)
struct Node_00548cd0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};

// src: GUESS (confidence: low)
class Tree_00548cd0
{
public:
    // src: GUESS (confidence: low) [0x00548cd0]
    void WriteLeaf(unsigned int uiNode, unsigned int uiLink, unsigned int uiCount);

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00547da0, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kItems;
    // src: GUESS (confidence: low)
    Node_00548cd0* m_pNodes;
    // src: GUESS (confidence: low)
    int m_ai1c[2];
    // src: GUESS (confidence: low)
    Link_00548cd0* m_pLinks;
};

void Tree_00548cd0::WriteLeaf(unsigned int uiNode, unsigned int uiLink, unsigned int uiCount)
{
    m_pNodes[uiNode].m_uiFirst = m_kItems.size();
    m_pNodes[uiNode].m_uiFlags = uiCount * 4 | 2;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        m_kItems.push_back(m_pLinks[uiLink].m_kItem);
        uiLink = m_pLinks[uiLink].m_uiNext;
    }
}

// c5d-cflags: -/EHsc -/GL
// Adds a node to the end of the list, making room for more nodes if it is full; returns the new node's index.
#include <new>

// src: GUESS (confidence: low)
struct Elem_0085b6f0;
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
    class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector
{
public:
    // src: SDK [0x0085b6f0]
    void GrowSize(unsigned int uiOldMax);
};
// src: GUESS (confidence: low)
struct Node_0085c5c0
{
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_0085c5c0
{
public:
    // src: GUESS (confidence: low) [0x0085c000]
    unsigned int Add(const Node_0085c5c0& kNode);
    Node_0085c5c0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

unsigned int Nodes_0085c5c0::Add(const Node_0085c5c0& kNode)
{
    if (m_uiSize == m_uiMaximum)
        ((FFastVector<Elem_0085b6f0, false, 24, 0>*)this)->GrowSize(m_uiMaximum);
    new (&m_pkData[m_uiSize]) Node_0085c5c0(kNode);
    return m_uiSize++;
}

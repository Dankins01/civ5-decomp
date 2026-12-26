// c5d-cflags: -/EHsc -/GL
// Adds a node to the end of the list, making room for more nodes if it is full; returns the new node's index.
#include <new>

// src: GUESS (confidence: low)
class Owner_005a3620 {
public:
    // src: GUESS (confidence: low) [0x008384a0]
    Owner_005a3620(const Owner_005a3620& kOther);
    int m_ai00[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_005a3620 {
    Mesh_005a3620(const Mesh_005a3620& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(kOther.m_iSecond),
        m_kOwner(kOther.m_kOwner) {}
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_005a3620();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Owner_005a3620 m_kOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Links_005a3620 {
    Links_005a3620(const Links_005a3620& kOther) : m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a3620 {
    unsigned int GetNext() const { return m_kLinks.m_uiNext; }
    void SetUsed() { m_kLinks.m_uiBits |= 0x80000000; }
    Links_005a3620 m_kLinks;  // src: GUESS (confidence: low)
    Mesh_005a3620 m_kMesh;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Nodes_005a3620 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_005a3620& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    // src: GUESS (confidence: low) [0x005a2460]
    unsigned int Add(const Node_005a3620& kNode);
private:
    Node_005a3620* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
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
    // src: SDK [0x005a1410]
    void GrowSize(unsigned int uiOldMax);
};

unsigned int Nodes_005a3620::Add(const Node_005a3620& kNode)
{
    if (m_uiSize == m_uiMaximum)
        ((FFastVector<Node_005a3620, false, 52, 0>*)this)->GrowSize(m_uiMaximum);
    new (&m_pkData[m_uiSize]) Node_005a3620(kNode);
    return m_uiSize++;
}

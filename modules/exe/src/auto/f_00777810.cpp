// c5d-cflags: -/EHsc -/GL
// Adds an object to the end of a list kept in a pool, if it isn't null, and tells another part about it.

// src: GUESS (confidence: low)
struct Node_00777810
{
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    void* m_pObject;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00777810
{
public:
    // src: GUESS (confidence: low) [0x007772f0]
    unsigned int Alloc(const Node_00777810& kNode);
    // src: GUESS (confidence: low) [0x00776ab0]
    void InsertAfter(unsigned int uiNode, unsigned int uiPrevious);
    // src: GUESS (confidence: low)
    __forceinline void push_back(void* pObject)
    {
        Node_00777810 kNode;
        kNode.m_pObject = pObject;
        unsigned int uiNode = Alloc(kNode);
        ++m_uiCount;
        unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = uiNode;
        InsertAfter(uiNode, uiLast);
    }
    int m_ai00[5];
    unsigned int m_uiCount;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;   // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00777810
{
public:
    // src: GUESS (confidence: low) [0x0077e540]
    void OnAdded();
    char m_ac[0x81900];
};
// src: GUESS (confidence: low)
class Object_00777810
{
public:
    // src: GUESS (confidence: low) [0x00777810]
    void Add(void* pObject);
    int m_i00;
    Part_00777810 m_kPart;   // +0x04, src: GUESS (confidence: low)
    List_00777810 m_kList;   // +0x81904, src: GUESS (confidence: low)
};

void Object_00777810::Add(void* pObject)
{
    if (pObject)
    {
        m_kList.push_back(pObject);
        m_kPart.OnAdded();
    }
}

// c5d-cflags: -/EHsc -/GL
// Puts a value into a list of small arrays in front of a position: into the array the position points into, which is split in
// two first if it's full, or behind the last value. Returns the position of the new value.
enum { NO_NODE_0082ab90 = 0xfffffff, NODE_SIZE_0082ab90 = 61 };

class FixedArray_00823d60
{
public:
    // src: GUESS (confidence: low) [0x00823d60]
    bool Insert(const int& iValue, unsigned int uiIndex);

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;  // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082ab90];  // src: GUESS (confidence: low)
};

struct Pool_00829ef0;

struct Iterator_00829ef0
{
    // src: GUESS (confidence: low) [0x00829ef0]
    Iterator_00829ef0(unsigned int uiPosition, Pool_00829ef0* pOwner);
    // src: GUESS (confidence: low)
    unsigned int GetPosition() const { return m_uiNode << 8 | m_uiSlot; }

    Pool_00829ef0* m_pOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};

struct Pool_00829ef0
{
    // src: GUESS (confidence: low) [0x0082ab90]
    Iterator_00829ef0 Insert(Iterator_00829ef0 itWhere, const int& iValue);
    // Returns the position of the new value.
    // src: GUESS (confidence: low) [0x0082a630]
    unsigned int PushBack(const int& iValue);
    // Moves the second half of a full array into a new one behind it, and returns the new one.
    // src: GUESS (confidence: low) [0x0082a760]
    FixedArray_00823d60* Split(unsigned int uiNode);

    int m_ai00[2];
    FixedArray_00823d60* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[5];
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

Iterator_00829ef0 Pool_00829ef0::Insert(Iterator_00829ef0 itWhere, const int& iValue)
{
    unsigned int uiSlot = itWhere.m_uiSlot & 0xff;
    unsigned int uiNode = (itWhere.m_uiSlot >> 8 | itWhere.m_uiNode) & 0xffffff;
    if (itWhere.m_uiNode == NO_NODE_0082ab90)
        return Iterator_00829ef0(PushBack(iValue), this);
    if (m_pkNodes[uiNode].m_uiCount < NODE_SIZE_0082ab90)
    {
        m_pkNodes[uiNode].Insert(iValue, uiSlot);
    }
    else
    {
        FixedArray_00823d60* pkNew = Split(uiNode);
        FixedArray_00823d60& kNode = m_pkNodes[uiNode];
        if (uiSlot <= kNode.m_uiCount)
        {
            kNode.Insert(iValue, uiSlot);
        }
        else
        {
            uiNode = kNode.m_uiNext;
            uiSlot -= kNode.m_uiCount;
            pkNew->Insert(iValue, uiSlot);
        }
    }
    ++m_uiSize;
    return Iterator_00829ef0(uiNode << 8 | uiSlot, this);
}

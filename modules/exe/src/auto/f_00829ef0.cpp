// Constructs an iterator over a node pool from a packed position: the node index in the high bits
// and the slot within the node in the low 8. The invalid position has no slot and no next node.

// src: GUESS (confidence: low)
enum { INVALID_POSITION_00829ef0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Node_00829ef0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiNextAndFlag;       // +0x08, the top bit is a flag
    char m_pad0c[0x100 - 0xc];
};

// src: GUESS (confidence: low)
struct Pool_00829ef0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Node_00829ef0* m_pNodes;            // +0x08
};

// src: GUESS (confidence: low)
struct Iterator_00829ef0
{
    // src: GUESS (confidence: low)
    Pool_00829ef0* m_pOwner;            // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;              // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiNode;              // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;              // +0x0c

    // src: GUESS (confidence: low) [0x00829ef0]
    Iterator_00829ef0(unsigned int uiPosition, Pool_00829ef0* pOwner);
};

Iterator_00829ef0::Iterator_00829ef0(unsigned int uiPosition, Pool_00829ef0* pOwner)
    : m_pOwner(pOwner)
{
    if (uiPosition == INVALID_POSITION_00829ef0)
    {
        m_uiNode = uiPosition;
        m_uiSlot = 0;
        m_uiNext = 0;
    }
    else
    {
        m_uiNode = uiPosition >> 8;
        m_uiSlot = uiPosition & 0xff;
        m_uiNext = pOwner->m_pNodes[m_uiNode].m_uiNextAndFlag & 0x7fffffff;
    }
}

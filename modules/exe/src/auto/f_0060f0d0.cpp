// Constructs an iterator over a node pool from a packed position: the node index in the high bits
// and the slot within the node in the low 8. The invalid position has no slot and no next node.

// src: GUESS (confidence: low)
enum { INVALID_POSITION_0060f0d0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Node_0060f0d0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiNextAndFlag;       // +0x08, the top bit is a flag
    char m_pad0c[0xac - 0xc];
};

// src: GUESS (confidence: low)
struct Pool_0060f0d0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Node_0060f0d0* m_pNodes;            // +0x08
};

// src: GUESS (confidence: low)
struct Owner_0060f0d0
{
    // src: GUESS (confidence: low)
    Pool_0060f0d0* m_pPool;             // +0x00
};

// src: GUESS (confidence: low)
struct Iterator_0060f0d0
{
    // src: GUESS (confidence: low)
    Owner_0060f0d0* m_pOwner;           // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;              // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiNode;              // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;              // +0x0c

    // src: GUESS (confidence: low) [0x0060f0d0]
    Iterator_0060f0d0(unsigned int uiPosition, Owner_0060f0d0* pOwner);
};

Iterator_0060f0d0::Iterator_0060f0d0(unsigned int uiPosition, Owner_0060f0d0* pOwner)
    : m_pOwner(pOwner)
{
    if (uiPosition == INVALID_POSITION_0060f0d0)
    {
        m_uiNode = uiPosition;
        m_uiSlot = 0;
        m_uiNext = 0;
    }
    else
    {
        m_uiNode = uiPosition >> 8;
        m_uiSlot = uiPosition & 0xff;
        m_uiNext = pOwner->m_pPool->m_pNodes[m_uiNode].m_uiNextAndFlag & 0x7fffffff;
    }
}

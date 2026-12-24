// Puts a subtree right after its left side got lower (Granny's tree of Retargeters). Returns whether the
// whole subtree got lower, too.

// A retargeter in Granny's tree of them, which is ordered by its two skeletons.
// src: GUESS (confidence: medium)
struct Node_008fecc0
{
    int m_iSource;                // src: GUESS (confidence: medium)
    int m_iTarget;                // src: GUESS (confidence: medium)
    int m_iUnk08;                 // src: GUESS (confidence: low)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    int m_aiUnk10[2];             // src: GUESS (confidence: low)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    Node_008fecc0* m_pkLeft;      // src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_008fe1c0(const Node_008fecc0* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_008fe1c0(Node_008fecc0* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_008fecc0* GetRight_008fe1c0(const Node_008fecc0* pkNode)
{
    return (Node_008fecc0*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_008fe1c0(unsigned int* puiLink, const Node_008fecc0* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_008fe1c0(unsigned int* puiLink, Node_008fecc0* pkNode)
{
    Node_008fecc0* pkRight = GetRight_008fe1c0(pkNode);
    SetLink_008fe1c0(puiLink, pkRight);
    SetLink_008fe1c0(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_008fe1c0(unsigned int* puiLink, Node_008fecc0* pkNode)
{
    Node_008fecc0* pkLeft = pkNode->m_pkLeft;
    SetLink_008fe1c0(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_008fe1c0(pkLeft);
    SetLink_008fe1c0(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x008fe1c0]
int LeftGotLower_008fe1c0(unsigned int* puiLink)
{
    Node_008fecc0* pkNode = (Node_008fecc0*)(*puiLink & ~3);
    Node_008fecc0* pkRight = GetRight_008fe1c0(pkNode);
    int iBalance = GetBalance_008fe1c0(pkNode);
    if (iBalance < 1)
    {
        SetBalance_008fe1c0(pkNode, 1);
        return 1;
    }
    else if (iBalance > 1)
    {
        int iRight = GetBalance_008fe1c0(pkRight);
        if (iRight > 1)
        {
            SetBalance_008fe1c0(pkNode, 1);
            SetBalance_008fe1c0(pkRight, 1);
            RotateLeft_008fe1c0(puiLink, pkNode);
            return 1;
        }
        else if (iRight == 1)
        {
            SetBalance_008fe1c0(pkNode, 2);
            SetBalance_008fe1c0(pkRight, 0);
            RotateLeft_008fe1c0(puiLink, pkNode);
            return 0;
        }
        Node_008fecc0* pkInner = pkRight->m_pkLeft;
        int iInner = GetBalance_008fe1c0(pkInner);
        if (iInner < 1)
        {
            SetBalance_008fe1c0(pkNode, 1);
            SetBalance_008fe1c0(pkRight, 2);
        }
        else if (iInner > 1)
        {
            pkNode->m_uiRight = (unsigned int)pkRight;  // with balance 0
            SetBalance_008fe1c0(pkRight, 1);
        }
        else
        {
            SetBalance_008fe1c0(pkNode, 1);
            SetBalance_008fe1c0(pkRight, 1);
        }
        SetBalance_008fe1c0(pkInner, 1);
        RotateRight_008fe1c0(&pkNode->m_uiRight, pkRight);
        RotateLeft_008fe1c0(puiLink, pkNode);
        return 1;
    }
    SetBalance_008fe1c0(pkNode, 2);
    return 0;
}

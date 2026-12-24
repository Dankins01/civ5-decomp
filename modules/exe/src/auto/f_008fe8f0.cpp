// Takes the first node out of Granny's tree of Retargeters.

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
static __forceinline int GetBalance_008fe8f0(const Node_008fecc0* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_008fe8f0(Node_008fecc0* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Node_008fecc0* GetRight_008fe8f0(const Node_008fecc0* pkNode)
{
    return (Node_008fecc0*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_008fe8f0(unsigned int* puiLink, const Node_008fecc0* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}

// The tree: its root, its first and last node, and the node that was taken out last.
// src: GUESS (confidence: medium) [0x05f01554]
extern Node_008fecc0* g_pkRoot_008fe8f0;
// src: GUESS (confidence: medium) [0x05f0154c]
extern Node_008fecc0* g_pkFirst_008fe8f0;
// src: GUESS (confidence: medium) [0x05f01550]
extern Node_008fecc0* g_pkLast_008fe8f0;
// src: GUESS (confidence: medium) [0x05f01548]
extern Node_008fecc0* g_pkRemoved_008fe8f0;
// src: GUESS (confidence: medium) [0x008fe1c0]
int LeftGotLower_008fe1c0(unsigned int* puiLink);

// src: GUESS (confidence: medium) [0x008fe8f0]
void RemoveFirst_008fe8f0()
{
    unsigned int* apuiPath[33];
    Node_008fecc0* pkRoot = g_pkRoot_008fe8f0;
    unsigned int* puiLink = (unsigned int*)&g_pkRoot_008fe8f0;
    apuiPath[0] = &pkRoot->m_uiRight;
    int iCount = 1;
    Node_008fecc0* pkNode = pkRoot;
    Node_008fecc0* pkNext;
    while ((pkNext = pkNode->m_pkLeft) != 0)
    {
        apuiPath[iCount] = puiLink;
        puiLink = (unsigned int*)&pkNode->m_pkLeft;
        pkNode = pkNext;
        ++iCount;
    }
    Node_008fecc0* pkRight = GetRight_008fe8f0(pkNode);
    if (pkRight)
        g_pkFirst_008fe8f0 = pkRight;
    else
    {
        g_pkFirst_008fe8f0 = (Node_008fecc0*)(*apuiPath[iCount - 1] & ~3);
        if (g_pkFirst_008fe8f0 == 0)
            g_pkLast_008fe8f0 = 0;
    }
    SetLink_008fe8f0(puiLink, pkRight);
    g_pkRemoved_008fe8f0 = pkNode;
    while (iCount > 1)
    {
        --iCount;
        if (!LeftGotLower_008fe1c0(apuiPath[iCount]))
            break;
    }
}

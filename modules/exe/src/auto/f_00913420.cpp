// Takes the last node out of Granny's tree of Bindings.

struct Node_008fecc0;
// A counted animation binding in Granny's tree of them; the unused ones are in a list, too.
// src: GUESS (confidence: medium)
struct Binding_00913b00
{
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    const char* m_szName;         // src: GUESS (confidence: low)
    const char* m_szDetail;       // src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    int m_i14;                    // src: GUESS (confidence: low)
    int m_i18;                    // src: GUESS (confidence: low)
    Node_008fecc0* m_pkRetargeter; // src: GUESS (confidence: medium)
    int m_aiUnk20[2];             // src: GUESS (confidence: low)
    Binding_00913b00* m_pkLeft;   // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkPrev;   // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkNext;   // src: GUESS (confidence: medium)
};

// The balance of a node: 0 when the left side is higher, 1 when even, 2 when the right side is.
// src: GUESS (confidence: medium)
static __forceinline int GetBalance_00913420(const Binding_00913b00* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00913420(Binding_00913b00* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Binding_00913b00* GetRight_00913420(const Binding_00913b00* pkNode)
{
    return (Binding_00913b00*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00913420(unsigned int* puiLink, const Binding_00913b00* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}

// The tree: its root, its first and last node, and the node that was taken out last.
// src: GUESS (confidence: medium) [0x05f006c0]
extern Binding_00913b00* g_pkRoot_00913420;
// src: GUESS (confidence: medium) [0x05f006b8]
extern Binding_00913b00* g_pkFirst_00913420;
// src: GUESS (confidence: medium) [0x05f006bc]
extern Binding_00913b00* g_pkLast_00913420;
// src: GUESS (confidence: medium) [0x05f006b4]
extern Binding_00913b00* g_pkRemoved_00913420;
// src: GUESS (confidence: medium) [0x00912e60]
int RightGotLower_00912e60(unsigned int* puiLink);

// src: GUESS (confidence: medium) [0x00913420]
void RemoveLast_00913420()
{
    unsigned int* apuiPath[32];
    Binding_00913b00* pkRoot = g_pkRoot_00913420;
    unsigned int* puiLink = (unsigned int*)&g_pkRoot_00913420;
    apuiPath[0] = (unsigned int*)&pkRoot->m_pkLeft;
    int iCount = 1;
    Binding_00913b00* pkNode = pkRoot;
    Binding_00913b00* pkNext;
    while ((pkNext = GetRight_00913420(pkNode)) != 0)
    {
        apuiPath[iCount] = puiLink;
        puiLink = &pkNode->m_uiRight;
        pkNode = pkNext;
        ++iCount;
    }
    Binding_00913b00* pkLeft = pkNode->m_pkLeft;
    if (pkLeft)
        g_pkLast_00913420 = pkLeft;
    else
    {
        g_pkLast_00913420 = (Binding_00913b00*)(*apuiPath[iCount - 1] & ~3);
        if (g_pkLast_00913420 == 0)
            g_pkFirst_00913420 = 0;
    }
    SetLink_00913420(puiLink, pkLeft);
    g_pkRemoved_00913420 = pkNode;
    while (iCount > 1)
    {
        --iCount;
        if (!RightGotLower_00912e60(apuiPath[iCount]))
            break;
    }
}

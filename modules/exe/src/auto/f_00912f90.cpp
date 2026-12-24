// Puts a subtree right after its left side got lower (Granny's tree of Bindings). Returns whether the
// whole subtree got lower, too.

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
static __forceinline int GetBalance_00912f90(const Binding_00913b00* pkNode)
{
    return pkNode->m_uiRight & 3;
}
// src: GUESS (confidence: medium)
static __forceinline void SetBalance_00912f90(Binding_00913b00* pkNode, int iBalance)
{
    pkNode->m_uiRight = (pkNode->m_uiRight & ~3) | iBalance;
}
// src: GUESS (confidence: medium)
static __forceinline Binding_00913b00* GetRight_00912f90(const Binding_00913b00* pkNode)
{
    return (Binding_00913b00*)(pkNode->m_uiRight & ~3);
}
// Points a link at another node and leaves its low two bits.
// src: GUESS (confidence: medium)
static __forceinline void SetLink_00912f90(unsigned int* puiLink, const Binding_00913b00* pkNode)
{
    *puiLink = (*puiLink & 3) | (unsigned int)pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateLeft_00912f90(unsigned int* puiLink, Binding_00913b00* pkNode)
{
    Binding_00913b00* pkRight = GetRight_00912f90(pkNode);
    SetLink_00912f90(puiLink, pkRight);
    SetLink_00912f90(&pkNode->m_uiRight, pkRight->m_pkLeft);
    pkRight->m_pkLeft = pkNode;
}
// src: GUESS (confidence: medium)
static __forceinline void RotateRight_00912f90(unsigned int* puiLink, Binding_00913b00* pkNode)
{
    Binding_00913b00* pkLeft = pkNode->m_pkLeft;
    SetLink_00912f90(puiLink, pkLeft);
    pkNode->m_pkLeft = GetRight_00912f90(pkLeft);
    SetLink_00912f90(&pkLeft->m_uiRight, pkNode);
}

// src: GUESS (confidence: medium) [0x00912f90]
int LeftGotLower_00912f90(unsigned int* puiLink)
{
    Binding_00913b00* pkNode = (Binding_00913b00*)(*puiLink & ~3);
    Binding_00913b00* pkRight = GetRight_00912f90(pkNode);
    int iBalance = GetBalance_00912f90(pkNode);
    if (iBalance < 1)
    {
        SetBalance_00912f90(pkNode, 1);
        return 1;
    }
    else if (iBalance > 1)
    {
        int iRight = GetBalance_00912f90(pkRight);
        if (iRight > 1)
        {
            SetBalance_00912f90(pkNode, 1);
            SetBalance_00912f90(pkRight, 1);
            RotateLeft_00912f90(puiLink, pkNode);
            return 1;
        }
        else if (iRight == 1)
        {
            SetBalance_00912f90(pkNode, 2);
            SetBalance_00912f90(pkRight, 0);
            RotateLeft_00912f90(puiLink, pkNode);
            return 0;
        }
        Binding_00913b00* pkInner = pkRight->m_pkLeft;
        int iInner = GetBalance_00912f90(pkInner);
        if (iInner < 1)
        {
            SetBalance_00912f90(pkNode, 1);
            SetBalance_00912f90(pkRight, 2);
        }
        else if (iInner > 1)
        {
            pkNode->m_uiRight = (unsigned int)pkRight;  // with balance 0
            SetBalance_00912f90(pkRight, 1);
        }
        else
        {
            SetBalance_00912f90(pkNode, 1);
            SetBalance_00912f90(pkRight, 1);
        }
        SetBalance_00912f90(pkInner, 1);
        RotateRight_00912f90(&pkNode->m_uiRight, pkRight);
        RotateLeft_00912f90(puiLink, pkNode);
        return 1;
    }
    SetBalance_00912f90(pkNode, 2);
    return 0;
}

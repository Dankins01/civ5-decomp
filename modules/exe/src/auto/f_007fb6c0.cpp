// c5d-cflags: +/Od
// Passes an item to its type's handler: items flagged 0x8000 go to one handler, the rest to the
// handler table entry for their kind (the low byte at +0xe8), except kind 9, which has none.

// src: GUESS (confidence: low)
struct Type_007fb6c0
{
    char m_ac000[0x68];
    // src: GUESS (confidence: low)
    int m_iFlags;    // +0x68
    char m_ac06c[0x7c];
    // src: GUESS (confidence: low)
    int m_iKind;     // +0xe8
};

// src: GUESS (confidence: low)
struct Item_007fb6c0
{
    char m_ac000[0x164];
    // src: GUESS (confidence: low)
    Type_007fb6c0* m_pType;  // +0x164
};

// src: GUESS (confidence: low) [0x00805810]
void UnkFn_0089f780();

// src: GUESS (confidence: low) [0x00b2fc7c]
extern void (*g_apfnHandlers_00b2fc7c[256])(Item_007fb6c0* pItem, int iArg1, int iArg2);

// src: GUESS (confidence: low) [0x007fb6c0]
void Dispatch_007fb6c0(Item_007fb6c0* pItem, int iArg1, int iArg2)
{
    if (pItem->m_pType->m_iFlags & 0x8000)
    {
        // c5d-review: the handler at 0x00805810 already has the name UnkFn_0089f780 with no
        // arguments; it is called here with three, through this cast.
        ((void (*)(Item_007fb6c0*, int, int))UnkFn_0089f780)(pItem, iArg1, iArg2);
    }
    else if ((pItem->m_pType->m_iKind & 0xff) != 9)
    {
        g_apfnHandlers_00b2fc7c[pItem->m_pType->m_iKind & 0xff](pItem, iArg1, iArg2);
    }
}

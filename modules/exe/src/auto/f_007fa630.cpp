// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Registers an object as a "LocEmitter" item in its owner's list (NewItem_0080ac10,
// f_0080ac10.cpp, InsertNode mode 1), keeping the item on the object and the
// owner on the object. The item's value is the object itself.
// src: GUESS (confidence: low)
struct Pool_00809df0;

// src: GUESS (confidence: low)
struct ListNode_0080afb0
{
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pNext;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pPrev;
    int m_pad08;
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// The list from f_0080afb0.cpp, with the fields its first 0x120 bytes and its tail hold.
// src: GUESS (confidence: low)
struct List_0080afb0
{
    int m_i000;
    // src: GUESS (confidence: low)
    char m_szName[0x11c];                    // +0x004
    // src: GUESS (confidence: low)
    int m_iCount;                            // +0x120
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pHead;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pTail;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pCursor;
    // src: GUESS (confidence: low)
    int m_iValue;                            // +0x130
    // src: GUESS (confidence: low)
    Pool_00809df0* m_pItemPool;              // +0x134
};

// src: GUESS (confidence: low)
struct Item_0080ac10 : public ListNode_0080afb0
{
    // src: GUESS (confidence: low)
    char m_szName[0x120];                    // +0x010
    // src: GUESS (confidence: low)
    int m_iValue;                            // +0x130
};

// src: GUESS (confidence: low) [0x0080ac10]
Item_0080ac10* NewItem_0080ac10(List_0080afb0* pList, const char* szName, int iValue, int iMode);

// "LocEmitter": the name every such item gets (a writable global, not a literal).
// src: EXE [0x00b2fcd8]
extern char g_szLocEmitter_00b2fcd8[];

// src: GUESS (confidence: low)
struct EmitterOwner_007fa630
{
    // src: GUESS (confidence: low)
    List_0080afb0* m_pList;
};

// src: GUESS (confidence: low)
struct Emitter_007fa630
{
    unsigned char m_pad000[0x168];
    // src: GUESS (confidence: low)
    Item_0080ac10* m_pItem;                  // +0x168
    unsigned char m_pad16c[0x2c0 - 0x16c];
    // src: GUESS (confidence: low)
    EmitterOwner_007fa630* m_pOwner;         // +0x2c0
};

// src: GUESS (confidence: low) [0x007fa630]
void AddLocEmitter_007fa630(EmitterOwner_007fa630* pOwner, Emitter_007fa630* pEmitter)
{
    // Unoptimized code: the local decides the stack slot.
    Item_0080ac10* item = NewItem_0080ac10(pOwner->m_pList, g_szLocEmitter_00b2fcd8, (int)pEmitter, 1);
    pEmitter->m_pItem = item;
    pEmitter->m_pOwner = pOwner;
}

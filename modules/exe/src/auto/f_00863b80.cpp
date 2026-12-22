// c5d-cflags: -/EHsc -/GL
// Gives an item back: drops the object it refers to, then returns it to the free list if it came from the static
// pool, or frees it.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A reference-counted object.
// src: GUESS (confidence: low)
class Counted_00863b80
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_00863b80();
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // +0x04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_00863b80
{
    // src: GUESS (confidence: low)
    ~Item_00863b80()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_aiPad00[4];
    Item_00863b80* m_pNextFree;   // +0x10, src: GUESS (confidence: low)
    Counted_00863b80* m_pObject;  // +0x14, src: GUESS (confidence: low)
    int m_18;
};

// src: GUESS (confidence: low) [0x05df8118]
extern Item_00863b80 g_akPool_05df8118[512];
// src: GUESS (confidence: low) [0x05df8110]
extern Item_00863b80* g_pFirstFree_05df8110;

// src: GUESS (confidence: low) [0x00863b80]
void FreeItem_00863b80(Item_00863b80* pItem)
{
    Counted_00863b80*& rpObject = pItem->m_pObject;
    if (rpObject)
    {
        rpObject->Release();
        rpObject = 0;
    }
    int iIndex = pItem - g_akPool_05df8118;
    if (iIndex >= 0 && iIndex < 512)
    {
        pItem->m_pNextFree = g_pFirstFree_05df8110;
        g_pFirstFree_05df8110 = pItem;
    }
    else
    {
        delete pItem;
    }
}

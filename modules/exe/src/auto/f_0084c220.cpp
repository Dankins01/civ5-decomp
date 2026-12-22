// c5d-cflags: -/EHsc -/GL
// Destroys a pool of objects: every object in every block, the lists, and the pool itself.

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* p);

// src: GUESS (confidence: low)
class Object_0084c220
{
public:
    virtual void V0();
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual ~Object_0084c220();
    char m_pad04[0x1fc];
};
// src: GUESS (confidence: low)
struct Block_0084c220
{
    char* m_pData;           // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
class List_0084c220
{
public:
    // src: GUESS (confidence: low) [0x005a7b20]
    void Tidy();
    int m_i00;
    void* m_pHead;       // src: GUESS (confidence: low)
    unsigned int m_ui8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_0084c220
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        if (m_pFirst != 0)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i00;
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;   // src: GUESS (confidence: low)
    void* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0084c220
{
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        unsigned int uiBlocks = m_uiBlocks;
        for (unsigned int uiBlock = 0; uiBlock < uiBlocks; ++uiBlock)
        {
            Block_0084c220* pBlock = m_pBlocks + uiBlock;
            for (unsigned int i = 0; i < pBlock->m_uiCount; ++i)
                ((Object_0084c220*)(pBlock->m_pData + 0x10 + i * 0x200))->~Object_0084c220();
        }
        m_kLists.Destroy();
        m_kFree.Tidy();
    }
    Block_0084c220* m_pBlocks;  // src: GUESS (confidence: low)
    int m_i04;
    List_0084c220 m_kFree;      // +0x08, src: GUESS (confidence: low)
    Vector_0084c220 m_kLists;   // +0x14, src: GUESS (confidence: low)
    int m_ai24[3];
    unsigned int m_uiBlocks;    // +0x30, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084c220]
void __stdcall DestroyPool_0084c220(Pool_0084c220** ppPool)
{
    Pool_0084c220* pPool = *ppPool;
    if (pPool)
    {
        pPool->Destroy();
        FireFreeAligned(pPool);
    }
    *ppPool = 0;
}

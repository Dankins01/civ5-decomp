// c5d-cflags: -/EHsc -/GL
// Empties a list of commands and gives back the block it was working on.

// src: SDK [0x009393dc]
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* Addend);
// src: GUESS (confidence: low)
class FieldOwner_0052e7e0
{
public:
    // src: GUESS (confidence: low) [0x00626e20]
    void ClearField4();
};
// src: GUESS (confidence: low)
struct SmallBuffer_00626f80
{
    // src: GUESS (confidence: medium) [0x00626f80]
    ~SmallBuffer_00626f80();
    char m_ac000[0x318];
};
// src: GUESS (confidence: low)
class Queue_00617980
{
public:
    // src: GUESS (confidence: low) [0x00617980]
    int* Find(int iKey);
    char m_ac00[0x4c];
};
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00617980 g_akQueues_0061f7a0[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00617a80;
// src: GUESS (confidence: low)
class Commands_0061f7a0
{
public:
    // src: GUESS (confidence: low) [0x0061f7a0]
    void Clear();
private:
    // src: GUESS (confidence: low)
    __forceinline void Destroy(SmallBuffer_00626f80* pItems, unsigned int uiCount)
    {
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            pItems[ui].~SmallBuffer_00626f80();
    }

    SmallBuffer_00626f80* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;           // src: GUESS (confidence: low)
    char m_ac0008[0x34bc];
    int m_iBlock;                    // +0x34c4, src: GUESS (confidence: low)
};

void Commands_0061f7a0::Clear()
{
    unsigned int uiSize = m_uiSize;
    for (unsigned int ui = 0; ui < uiSize; ++ui)
        ((FieldOwner_0052e7e0&)m_pItems[ui]).ClearField4();
    Destroy(m_pItems, m_uiSize);
    m_uiSize = 0;
    if (m_iBlock != 0)
    {
        int* pBlock = g_akQueues_0061f7a0[g_iContext_00617a80].Find(m_iBlock);
        if (pBlock != 0)
            InterlockedDecrement((long volatile*)&pBlock[11]);
    }
    m_iBlock = 0;
}

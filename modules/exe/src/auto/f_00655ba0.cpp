// c5d-cflags: -/EHsc -/GL
// Sets the object up: makes room in its queues and collects the listed types it works with.

// src: GUESS (confidence: low)
class Queue_00655ba0
{
public:
    // src: GUESS (confidence: low) [0x005ca620]
    void reserve(unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCount)
    {
        reserve(uiCount);
        m_uiFlags |= 1;
    }
    int m_ai[4];
    unsigned int m_uiFlags;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00655ba0
{
public:
    // src: GUESS (confidence: low) [0x00654150]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiMemory)
            SetSize(uiSize);
    }
    void* m_pData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiMemory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Types_00655ba0
{
public:
    // src: GUESS (confidence: low) [0x005c5610]
    void Collect(List_00655ba0* pList, int iKey);
    char m_pad00[0xc0];
    unsigned int m_uiCountA;  // +0xc0, src: GUESS (confidence: low)
    int m_ic4;
    unsigned int m_uiCountB;  // +0xc8, src: GUESS (confidence: low)
    unsigned int m_uiCountC;  // +0xcc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c374b0]
extern Types_00655ba0 g_kTypes_00c374b0;

// src: GUESS (confidence: low)
class Object_00655ba0
{
public:
    // src: GUESS (confidence: low) [0x00655ba0]
    void Init(bool bFlag);
    // src: GUESS (confidence: low) [0x00655a20]
    void Clear();
    char m_pad00[0x24];
    Types_00655ba0* m_pTypes;   // +0x24, src: GUESS (confidence: low)
    Queue_00655ba0 m_kQueueA;   // +0x28, src: GUESS (confidence: low)
    Queue_00655ba0 m_kQueueB;   // +0x3c, src: GUESS (confidence: low)
    char m_pad50[0x84];
    bool m_bFlag;               // +0xd4, src: GUESS (confidence: low)
    List_00655ba0 m_kListA;     // +0xd8, src: GUESS (confidence: low)
    List_00655ba0 m_kListB;     // +0xe4, src: GUESS (confidence: low)
};

void Object_00655ba0::Init(bool bFlag)
{
    m_bFlag = bFlag;
    Clear();
    m_kQueueA.Reserve(0x2000);
    m_kQueueB.Reserve(0x2000);
    m_pTypes = &g_kTypes_00c374b0;
    m_kListA.Reserve(m_pTypes->m_uiCountA + m_pTypes->m_uiCountB);
    m_pTypes->Collect(&m_kListA, 5);
    m_pTypes->Collect(&m_kListA, 3);
    m_kListB.Reserve(m_pTypes->m_uiCountC);
    m_pTypes->Collect(&m_kListB, 6);
}

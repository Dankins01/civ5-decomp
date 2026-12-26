// c5d-cflags: -/EHsc -/GL
// Destructor of a drawer: frees the copies of its vertices and indices, then the two lists and the object it draws with.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_00599990
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Object_00599990();
    int m_ai00[1265];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Copy_0059c660
{
    void* m_pData;         // src: GUESS (confidence: low)
    int m_iFormat;         // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// The pointer to a list's entries.
// src: GUESS (confidence: low)
template <class T> struct EntryPtr_0059c660
{
    T* m_pBegin;                                                             // src: GUESS (confidence: low)
    __forceinline T* Begin() { return m_pBegin; }                            // src: GUESS (confidence: low)
    __forceinline T& At(unsigned int i) { return *(Begin() + i); }           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> __forceinline EntryPtr_0059c660<T>& Entries(EntryPtr_0059c660<T>& kEntries) { return kEntries; }
// src: GUESS (confidence: low)
struct Group_00599990
{
    // src: GUESS (confidence: low)
    __forceinline ~Group_00599990() { Free(m_kData.m_pBegin, m_uiSize); }
    // src: GUESS (confidence: low)
    __forceinline void Free(Copy_0059c660* pData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            ;
        FireFreeAligned(pData);
    }
    EntryPtr_0059c660<Copy_0059c660> m_kData;     // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00599990
{
public:
    // src: GUESS (confidence: low) [0x0059c660]
    ~Renderer_00599990();
    virtual void Update();       // src: GUESS (confidence: low)
    Object_00599990 m_kObject;   // +0x0004, src: GUESS (confidence: low)
    Group_00599990 m_kFirst;     // +0x13c8, src: GUESS (confidence: low)
    Group_00599990 m_kSecond;    // +0x13d4, src: GUESS (confidence: low)
};

Renderer_00599990::~Renderer_00599990()
{
    int iCount = m_kFirst.m_uiSize;
    for (unsigned int i = 0; i < iCount; ++i)
    {
        FStringFree(Entries(m_kFirst.m_kData).At(i).m_pData);
        Entries(m_kFirst.m_kData).At(i).m_pData = 0;
        FStringFree(Entries(m_kSecond.m_kData).At(i).m_pData);
        Entries(m_kSecond.m_kData).At(i).m_pData = 0;
    }
    m_kFirst.m_uiSize = 0;
}

// c5d-cflags: -/EHsc -/GL
// Destroys the city graphics' set of lists: clears it, then frees its vectors, one of them of texture references.

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct TextureRef_004d99f0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    char m_ac[0x30];
};
// src: GUESS (confidence: low)
struct Vector_004d99f0
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_004d99f0()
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
struct PlainVector_004d99f0
{
    // src: GUESS (confidence: low)
    __forceinline ~PlainVector_004d99f0() { FireFreeAligned(m_pData); }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DestroyRange(TextureRef_004d99f0* pFirst, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pFirst[i].~TextureRef_004d99f0();
}
// src: GUESS (confidence: low)
struct TextureVector_004d99f0
{
    // src: GUESS (confidence: low)
    __forceinline ~TextureVector_004d99f0()
    {
        unsigned int uiCount = m_uiSize;
        TextureRef_004d99f0* pData = m_pData;
        DestroyRange(pData, uiCount);
        FireFreeAligned(pData);
    }
    TextureRef_004d99f0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;         // src: GUESS (confidence: low)
    unsigned int m_uiMax;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x004d99f0]
    ~Lists_004d99f0();
    // src: GUESS (confidence: low) [0x00838b40]
    void Clear();
    Vector_004d99f0 m_kFirst;            // src: GUESS (confidence: low)
    TextureVector_004d99f0 m_kTextures;  // +0x10, src: GUESS (confidence: low)
    Vector_004d99f0 m_kSecond;           // +0x1c, src: GUESS (confidence: low)
    int m_ai2c[2];
    PlainVector_004d99f0 m_kThird;       // +0x34, src: GUESS (confidence: low)
    int m_ai40[3];
    Vector_004d99f0 m_kFourth;           // +0x4c, src: GUESS (confidence: low)
};

Lists_004d99f0::~Lists_004d99f0()
{
    Clear();
}

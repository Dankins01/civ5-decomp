// c5d-cflags: -/EHsc -/GL
// Destroys an object that keeps its data in four fast vectors, the first one of texture references.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct TextureRef_004e57d0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004e57d0();
    char m_ac[0x30];
};
// src: GUESS (confidence: low)
struct PlainVector_004e57d0
{
    // src: GUESS (confidence: low)
    __forceinline ~PlainVector_004e57d0() { FireFreeAligned(m_pData); }
    void* m_pData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiMax;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DestroyRange(TextureRef_004e57d0* pFirst, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pFirst[i].~TextureRef_004e57d0();
}
// src: GUESS (confidence: low)
struct TextureVector_004e57d0
{
    // src: GUESS (confidence: low)
    __forceinline ~TextureVector_004e57d0()
    {
        unsigned int uiCount = m_uiSize;
        TextureRef_004e57d0* pData = m_pData;
        DestroyRange(pData, uiCount);
        FireFreeAligned(pData);
    }
    TextureRef_004e57d0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;         // src: GUESS (confidence: low)
    unsigned int m_uiMax;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004e57d0
{
public:
    // src: GUESS (confidence: low) [0x004e57d0]
    ~Object_004e57d0();
    // src: GUESS (confidence: low) [0x004e5210]
    void Clear();
    int m_ai00[2];
    TextureVector_004e57d0 m_kTextures;  // +0x08, src: GUESS (confidence: low)
    PlainVector_004e57d0 m_kSecond;      // +0x14, src: GUESS (confidence: low)
    PlainVector_004e57d0 m_kThird;       // +0x20, src: GUESS (confidence: low)
    PlainVector_004e57d0 m_kFourth;      // +0x2c, src: GUESS (confidence: low)
};

Object_004e57d0::~Object_004e57d0()
{
    Clear();
}

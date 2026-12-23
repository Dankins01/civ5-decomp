// c5d-cflags: -/EHsc -/GL
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct TextureRef_00559a70
{
    ~TextureRef_00559a70();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVector_00559a70
{
    __forceinline ~PlainVector_00559a70() { FireFreeAligned(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
__forceinline void DestroyRange(TextureRef_00559a70* pFirst, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pFirst[i].~TextureRef_00559a70();
}
// src: GUESS (confidence: low)
struct TextureVector_00559a70
{
    __forceinline ~TextureVector_00559a70()
    {
        unsigned int uiCount = m_uiSize;
        TextureRef_00559a70* pData = m_pData;
        DestroyRange(pData, uiCount);
        FireFreeAligned(pData);
    }
    TextureRef_00559a70* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00559a70
{
public:
    ~Object_00559a70();
    void Clear();
    TextureVector_00559a70 m_kTextures;  // src: GUESS (confidence: low)
    int m_ai0C[10];  // src: GUESS (confidence: low)
    PlainVector_00559a70 m_kSecond;  // src: GUESS (confidence: low)
    PlainVector_00559a70 m_kThird;  // src: GUESS (confidence: low)
    PlainVector_00559a70 m_kFourth;  // src: GUESS (confidence: low)
};
Object_00559a70::~Object_00559a70()
{
    Clear();
}

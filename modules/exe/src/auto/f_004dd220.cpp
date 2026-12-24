// c5d-cflags: -/EHsc -/GL
// Copies one vector of texture handles over another: a bigger block first when it doesn't fit, else over the old elements.

// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    int m_ai00[12];
};

// src: GUESS (confidence: low)
class HandleVector_004dc860
{
public:
    // src: GUESS (confidence: low) [0x004dd220]
    void Assign(const HandleVector_004dc860& kOther);
    // src: GUESS (confidence: low) [0x004dc860]
    void CopyFrom(const HandleVector_004dc860& kOther);

    // src: GUESS (confidence: low)
    void Destroy(TextureRef_004d99f0* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~TextureRef_004d99f0();
    }
    // src: GUESS (confidence: low)
    void Free(TextureRef_004d99f0* pElements, unsigned int uiCount)
    {
        Destroy(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    // src: GUESS (confidence: low)
    TextureRef_004d99f0* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            TextureRef_004d99f0* pBlock = (TextureRef_004d99f0*)FireMallocAligned(uiCount * sizeof(TextureRef_004d99f0), __alignof(TextureRef_004d99f0), g_szFile_00a16da8, 85, 0x1d, 0);
            m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

void HandleVector_004dc860::Assign(const HandleVector_004dc860& kOther)
{
    if (m_uiCurrMaxSize <= kOther.m_uiCurrSize)
    {
        Free(m_pData, m_uiCurrSize);
        m_pData = Alloc(kOther.m_uiCurrMaxSize);
    }
    else
    {
        Destroy(m_pData, m_uiCurrSize);
    }
    CopyFrom(kOther);
}

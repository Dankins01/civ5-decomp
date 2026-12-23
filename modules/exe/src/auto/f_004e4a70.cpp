// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a list of texture references larger: doubles the room until the wanted index fits (or takes it exactly on
// overflow), copies the references into the new block, and lets go of the old ones.
#include <new>
#include <string.h>

void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag); // src: SDK [0x0045ddf0]
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]
extern const char g_szFile_00a16da8[]; // src: EXE [0x00a16da8]

// src: GUESS (confidence: low)
class Renderer_00580e70
{
public:
    // src: GUESS (confidence: low) [0x008289b0]
    int AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00580e70* g_pRenderer_00580e70;
// src: GUESS (confidence: low)
struct TextureRef_00580e70
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_00580e70();
};
// src: GUESS (confidence: low)
struct TextureRef_005595b0
{
    // src: GUESS (confidence: low)
    __forceinline TextureRef_005595b0(const TextureRef_005595b0& kOther)
    {
        m_iTexture = 0;
        m_iOther = 0;
        memcpy(this, &kOther, sizeof(*this));
        g_pRenderer_00580e70->AddRef(m_iTexture);
    }
    // src: GUESS (confidence: low)
    __forceinline void Release() { reinterpret_cast<TextureRef_00580e70*>(this)->~TextureRef_00580e70(); }
    // src: GUESS (confidence: low)
    int m_0;
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_iOther;
    // src: GUESS (confidence: low)
    int m_aiRest[9];
};
// src: GUESS (confidence: low)
class List_005595b0
{
public:
    // src: GUESS (confidence: low) [0x004e4a70]
    void Grow(unsigned int uiBy);
    // src: GUESS (confidence: low)
    TextureRef_005595b0* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            TextureRef_005595b0* pBlock = (TextureRef_005595b0*)FireMallocAligned(
                uiCount * sizeof(TextureRef_005595b0), __alignof(TextureRef_005595b0), g_szFile_00a16da8, 0x55, 0x1d, 0);
            m_uiMax = uiCount;
            return pBlock;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    void Free(TextureRef_005595b0* pItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pItems[i].Release();
        FireFreeAligned(pItems);
    }
    // src: GUESS (confidence: low)
    TextureRef_005595b0* m_pItems;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiMax;
};

void List_005595b0::Grow(unsigned int uiBy)
{
    const unsigned int uiOldMax = m_uiMax;
    if (m_uiMax == 0)
        m_uiMax = 1;
    while (uiBy >= m_uiMax)
    {
        const unsigned int uiDoubled = m_uiMax << 1;
        if (uiDoubled < m_uiMax)
        {
            m_uiMax = uiBy;
            break;
        }
        m_uiMax = uiDoubled;
    }
    TextureRef_005595b0* pBlock = Alloc(m_uiMax);
    if (pBlock)
    {
        for (unsigned int i = 0; i < m_uiCount; ++i)
            new ((void*)&pBlock[i]) TextureRef_005595b0(m_pItems[i]);
        Free(m_pItems, m_uiCount);
        m_pItems = pBlock;
    }
    else
    {
        m_uiMax = uiOldMax;
    }
}

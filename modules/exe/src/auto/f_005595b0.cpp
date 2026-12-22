// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a texture reference to the end of a list, making the list larger first if it is full, and returns its index.
#include <new>
#include <string.h>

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
    int m_0;
    int m_iTexture;   // src: GUESS (confidence: low)
    int m_iOther;     // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005595b0
{
public:
    // src: GUESS (confidence: low) [0x005595b0]
    unsigned int Add(const TextureRef_005595b0& kTexture);
    // src: GUESS (confidence: low) [0x004e4a70]
    void Grow(unsigned int uiBy);
    TextureRef_005595b0* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // src: GUESS (confidence: low)
    unsigned int m_uiMax;           // src: GUESS (confidence: low)
};

unsigned int List_005595b0::Add(const TextureRef_005595b0& kTexture)
{
    if (m_uiCount == m_uiMax)
        Grow(m_uiMax);
    new (&m_pItems[m_uiCount]) TextureRef_005595b0(kTexture);
    return m_uiCount++;
}

// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low)
class Textures_005de4f0 {
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateTexture(int iKind, int iSize, int iMips, int iFlags);
    // src: GUESS (confidence: low) [0x00824d80]
    int CreateView(int iTexture, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005de4f0* g_pkTextures_005de4f0;
// src: GUESS (confidence: low)
class Handles_005de4f0 {
public:
    // src: GUESS (confidence: low) [0x005ddd20]
    void GrowSize(unsigned int uiFit);
    void push_back(const int& iValue)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_piData[m_uiSize]) int(iValue);
        ++m_uiSize;
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Surface_005de4f0 {
    Surface_005de4f0() : m_iTexture(0), m_iView(0) {}
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_005de4f0 {
public:
    Surface_005de4f0 Get(unsigned int uiIndex);
    char m_ac00[0x58];  // src: GUESS (confidence: low)
    Handles_005de4f0 m_kHandles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005de4f0]
Surface_005de4f0 Cache_005de4f0::Get(unsigned int uiIndex)
{
    Surface_005de4f0 kSurface;
    if (uiIndex == m_kHandles.m_uiSize)
        m_kHandles.push_back(g_pkTextures_005de4f0->CreateTexture(0xd, 0xc00, 0, 1));
    kSurface.m_iTexture = m_kHandles.m_piData[uiIndex];
    kSurface.m_iView = g_pkTextures_005de4f0->CreateView(kSurface.m_iTexture, 0);
    return kSurface;
}

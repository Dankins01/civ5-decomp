// c5d-cflags: -/EHsc
#include <map>
// src: GUESS (confidence: low)
class Textures_005e9590
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005e9590* g_pkTextures_005e9590;
// src: GUESS (confidence: low)
class Memory_005e9590
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Memory_005e9590 g_kMemory_005e9590;
// src: GUESS (confidence: low)
class Pool_005e9590
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_005e9590 g_kFirst_005e9590;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_005e9590 g_kSecond_005e9590;
// src: GUESS (confidence: low)
struct Texture_005e9590
{
    void ReleaseTexture()
    {
        if (m_iHandle != -1)
        {
            g_pkTextures_005e9590->ReleaseHandle(m_iHandle);
            if (m_uiSize > 0)
                g_kMemory_005e9590.Add(m_uiSize);
            m_iHandle = -1;
            m_uiSize = (unsigned int)-1;
        }
    }
    int m_iHandle;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005e9590
{
public:
    void Release();
    std::map<int, Texture_005e9590> m_kTextures;  // src: GUESS (confidence: low)
    Texture_005e9590 m_kTexture;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e9590]
void Owner_005e9590::Release()
{
    m_kTexture.ReleaseTexture();
    for (std::map<int, Texture_005e9590>::iterator it = m_kTextures.begin(); it != m_kTextures.end(); ++it)
        it->second.ReleaseTexture();
    if (m_iFirst != -1)
    {
        g_kFirst_005e9590.Free(m_iFirst);
        m_iFirst = -1;
    }
    if (m_iSecond != -1)
    {
        g_kSecond_005e9590.Free(m_iSecond);
        m_iSecond = -1;
    }
}

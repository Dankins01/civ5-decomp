// c5d-cflags: -/EHsc -/GL
// The UI manager's answer to an event. Kind 5 empties its lists. Kind 7 unloads every texture nobody uses
// any more, and logs the textures and icon fonts that are still in use.
#include <list>
#include <map>

// Shared with other files, so only declared here.
// src: LIB [0x0067d8a0]
template <> void std::list<unsigned int>::clear();

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);

    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
struct PooledList_007af800
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(m_uiHead, 0x0fffffff); }
    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);

    int m_ai00[6];
    unsigned int m_uiHead;  // +0x18
    int m_i1c;
};

// src: GUESS (confidence: low)
class Texture_00683da0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();

    int m_i04;
    char m_szName[0x104];  // +0x008
    int m_iHandle;         // +0x10c
    int m_iOtherHandle;    // +0x110
    char m_ac114[0x14];
    int m_i128;            // +0x128
    int m_iUsers;          // +0x12c
};

// src: GUESS (confidence: low)
struct Font_00683da0
{
    char m_ac00000[0x40c1c];
    int m_iUsers;  // +0x40c1c
};

// src: GUESS (confidence: low)
struct FontEntry_00683da0
{
    const char* m_szName;
    Font_00683da0* m_pFont;
};

// src: GUESS (confidence: low)
typedef std::map<int, Texture_00683da0*> TextureMap_00683da0;
// src: GUESS (confidence: low)
typedef std::map<int, FontEntry_00683da0> FontMap_00683da0;

// src: LIB [0x00680680]
template <> TextureMap_00683da0::iterator TextureMap_00683da0::_Mybase::erase(TextureMap_00683da0::const_iterator);

// src: GUESS (confidence: low)
struct Event_00683da0
{
    int m_iKind;
};

// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x00683da0]
    void OnEvent(const Event_00683da0* pEvent);

    char m_ac0000[0x968c];
    PooledList_007af800 m_kPool968c;
    PooledList_007af800 m_kPool96ac;
    char m_ac96cc[0x96d8 - 0x96cc];
    FontMap_00683da0 m_kFonts;          // +0x96d8
    TextureMap_00683da0 m_kTextures;    // +0x96e4
    char m_ac96f0[0x96fc - 0x96f0];
    std::list<unsigned int> m_kList96fc;
    std::list<unsigned int> m_kList9708;
    std::list<unsigned int> m_kList9714;
    std::list<unsigned int> m_kList9720;
    char m_ac972c[0x97b0 - 0x972c];
    int m_i97b0;
    int m_i97b4;
};

void UIManager_00683da0::OnEvent(const Event_00683da0* pEvent)
{
    if (pEvent->m_iKind == 5)
    {
        m_kList96fc.clear();
        m_kPool968c.Clear();
        m_kPool96ac.Clear();
        m_kList9708.clear();
        m_kList9720.clear();
        m_i97b0 = 0;
        m_i97b4 = 0;
        m_kList9714.clear();
    }
    else if (pEvent->m_iKind == 7)
    {
        for (TextureMap_00683da0::iterator it = m_kTextures.begin(); it != m_kTextures.end();)
        {
            Texture_00683da0* pTexture = it->second;
            if (pTexture != 0)
            {
                if (pTexture->m_iUsers == 0)
                {
                    Log_00422eb0(1, "UIManager unloading texture: [%s] [%d]\n", pTexture->m_szName, pTexture->m_i128);
                    g_kCache_03fcf180.Release(pTexture->m_iHandle);
                    if (pTexture->m_iOtherHandle != pTexture->m_iHandle)
                        g_kCache_03fcf180.Release(pTexture->m_iOtherHandle);
                    pTexture->Destroy();
                    it = m_kTextures.erase(it);
                    continue;
                }
                Log_00422eb0(1, "UIManager unload request on texture failed. [%d] references remain on: [%s]\n",
                             pTexture->m_iUsers, pTexture->m_szName);
            }
            ++it;
        }
        for (FontMap_00683da0::iterator it = m_kFonts.begin(); it != m_kFonts.end(); ++it)
        {
            const char* szName = it->second.m_szName;
            if (szName != 0)
            {
                Font_00683da0* pFont = it->second.m_pFont;
                if (pFont != 0)
                    Log_00422eb0(1, "UIManager unload request on icon font failed. [%d] references remain on: [%s]\n",
                                 szName, pFont->m_iUsers);  // the exe passes them in this order, the wrong way round
            }
        }
    }
}

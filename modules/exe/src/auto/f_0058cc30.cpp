// c5d-cflags: -/EHsc -/GL +/GS-
// Finds a texture of the given size for a leader scene that no one uses at the moment, or makes one and remembers it.
#include <new>

// src: GUESS (confidence: low)
struct RecordView_0058cc30
{
    char m_ac000[0x28c];
    int m_iWidth;   // +0x28c
    int m_iHeight;  // +0x290
    int m_iDepth;   // +0x294
};
// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();

    char m_ac000[0x328];
};
// src: GUESS (confidence: low)
class Renderer_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_0058cc30* GetRecord(int iTexture);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int CreateCompressed(int iWidth, int iHeight, int iDepth, int iFormat, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_0058cc30* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0058cc30* g_pRenderer_0058cc30;
// src: GUESS (confidence: low)
class IdSet_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x005854d0]
    bool Contains(int iId) const;
};
// src: GUESS (confidence: low)
struct Entry_0058cc30
{
    int m_iTexture;
    bool m_bCompressed;
};
// src: GUESS (confidence: low)
class Entries_0058cc30
{
public:
    // src: SDK [0x00565970]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline Entry_0058cc30* begin() { return m_pData; }
    // src: SDK
    __forceinline Entry_0058cc30* end() { return m_pData + m_uiCurrSize; }
    // src: SDK
    __forceinline void push_back(const Entry_0058cc30& kEntry)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (m_pData + m_uiCurrSize) Entry_0058cc30(kEntry);
        ++m_uiCurrSize;
    }

    Entry_0058cc30* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class LeaderTextures_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0058cc30]
    int GetFreeTexture(const IdSet_0058cc30* pUsed, int iWidth, int iHeight, int iDepth, bool bCompressed);

    int m_ai00[3];
    Entries_0058cc30 m_kTextures;  // +0x0c
};

int LeaderTextures_0058cc30::GetFreeTexture(const IdSet_0058cc30* pUsed, int iWidth, int iHeight, int iDepth, bool bCompressed)
{
    for (Entry_0058cc30* it = m_kTextures.begin(); it != m_kTextures.end(); ++it)
    {
        Entry_0058cc30& kEntry = *it;
        RecordView_0058cc30* pRecord = g_pRenderer_0058cc30->GetRecord(kEntry.m_iTexture);
        if (kEntry.m_bCompressed == bCompressed && pRecord->m_iWidth == iWidth && pRecord->m_iHeight == iHeight
            && pRecord->m_iDepth == iDepth)
        {
            if (!pUsed->Contains(kEntry.m_iTexture))
                return kEntry.m_iTexture;
        }
    }
    Entry_0058cc30 kNew;
    kNew.m_bCompressed = bCompressed;
    if (bCompressed)
    {
        kNew.m_iTexture = g_pRenderer_0058cc30->CreateCompressed(iWidth, iHeight, iDepth, 0x1c, "Compressed Leader Texture", 1, 0);
    }
    else
    {
        TextureData_0058cc30 kData(0x1c, 0, iWidth, iHeight, 1, iDepth, 0, 0, 0);
        kNew.m_iTexture = g_pRenderer_0058cc30->CreateTexture(&kData);
    }
    if (kNew.m_iTexture != 0)
        m_kTextures.push_back(kNew);
    return kNew.m_iTexture;
}

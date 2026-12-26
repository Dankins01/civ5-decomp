// c5d-cflags: -/EHsc -/GL
// c5d-review: ReleaseAndUnloadTextureByName reuses the hash variable for erase's unused result; the exe shares that stack slot.
// UIManager's fonts and textures by name. They are filed under the CRC-32 of the file name in upper case.
#include <string.h>
#include "FStringA.h"

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
inline void operator delete(void*, int, const char*, int, int, int) {}

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// Two copies of ".\App\UI\UIManager.cpp" in the exe.
// src: EXE [0x00971c58]
extern const char g_szFile_00971c58[];
// src: EXE [0x00971ed4]
extern const char g_szFile_00971ed4[];
// "UIManager unloading texture: [%s] [%d]\n"
// src: GUESS (confidence: high) [0x00971f3c]
extern const char g_szUnloading_00971f3c[];
// "UIManager unload request on texture failed. [%d] references remain on: [%s]\n"
// src: GUESS (confidence: high) [0x00971f90]
extern const char g_szUnloadFailed_00971f90[];
// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: LIB
extern "C" __declspec(dllimport) char* __cdecl _strupr(char* szText);

// src: GUESS (confidence: low)
struct String_0067dc80 : public FStringA
{
    // src: GUESS (confidence: low)
    __forceinline String_0067dc80() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0067dc80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// Room for a path, lent to a string so that it needs no memory of its own.
// src: GUESS (confidence: low)
class Buffer_0067dc80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    Buffer_0067dc80(String_0067dc80& kText);
private:
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    int m_aiData[0x41];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct FontName_0067dc80 : public FStringA
{
    // src: GUESS (confidence: low) [0x004218f0]
    FontName_0067dc80(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~FontName_0067dc80()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != String_0067dc80::GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        String_0067dc80::GetInitData();
    }
};
// src: GUESS (confidence: medium)
class Font_0067dc80
{
public:
    // src: GUESS (confidence: medium) [0x00561770]
    Font_0067dc80();
    // src: GUESS (confidence: medium) [0x00561410]
    ~Font_0067dc80();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low)
    static void* operator new(size_t uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iTag)
    {
        return ::operator new(uiSize, iUnknown, szFile, iLine, iPool, iTag);
    }
    // Reads "<name>.ggxml".
    // src: GUESS (confidence: medium) [0x005617f0]
    bool Load(const FStringA& kName);
private:
    char m_ac00000[0x40c50];
};

// src: GUESS (confidence: medium)
class Texture_0067dc80
{
public:
    virtual void Release();  // src: GUESS (confidence: low)
    int m_i04;
    char m_szName[0x104];  // +0x08, src: GUESS (confidence: medium)
    int m_iHandle;  // +0x10c, src: GUESS (confidence: low)
    int m_iHandle2;  // +0x110, src: GUESS (confidence: low)
    char m_ac114[0x14];
    int m_iId;  // +0x128, src: GUESS (confidence: low)
    unsigned int m_uiReferences;  // +0x12c, src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
class FontMap_0067dc80
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    Font_0067dc80*& operator[](const unsigned int& uiKey);
private:
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct CountedFont_0067dc80
{
    int m_iReferences;  // src: GUESS (confidence: medium)
    Font_0067dc80* m_pkFont;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
template <class T> struct Node_0067dc80
{
    void* m_apLinks[3];
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Iterator_0067dc80
{
    // src: GUESS (confidence: low)
    Iterator_0067dc80(Node_0067dc80<T>* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    bool operator!=(const Iterator_0067dc80& k) const { return m_p != k.m_p; }
    Node_0067dc80<T>* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CountedFontMap_0067dc80
{
public:
    typedef Iterator_0067dc80<CountedFont_0067dc80> iterator;
    // src: GUESS (confidence: low) [0x006776f0]
    iterator find(const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x006841c0]
    CountedFont_0067dc80& operator[](const unsigned int& uiKey);
    // src: GUESS (confidence: low)
    iterator end() { return iterator(m_pHead); }
private:
    int m_i00;
    Node_0067dc80<CountedFont_0067dc80>* m_pHead;  // src: GUESS (confidence: low)
    int m_i08;
};
// src: GUESS (confidence: low)
class TextureMap_0067dc80
{
public:
    typedef Iterator_0067dc80<Texture_0067dc80*> iterator;
    // src: GUESS (confidence: low) [0x00669f00]
    iterator find(const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x00680680]
    Node_0067dc80<Texture_0067dc80*>** erase(Node_0067dc80<Texture_0067dc80*>** pResult,
                                             Node_0067dc80<Texture_0067dc80*>* pkNode);
    // src: GUESS (confidence: low)
    iterator end() { return iterator(m_pHead); }
private:
    int m_i00;
    Node_0067dc80<Texture_0067dc80*>* m_pHead;  // src: GUESS (confidence: low)
    int m_i08;
};

// src: EXE
class UIManager
{
public:
    // src: GUESS (confidence: medium) [0x00685c30]
    Font_0067dc80* GetFont_00685c30(const char* szName);
    // src: EXE [0x00683760]
    void ReleaseAndUnloadTextureByName(const char* szName);
    // src: EXE [0x00685d20]
    void ReleaseTextureByName(const char* szName);

    char m_ac0000[0x96cc];
    FontMap_0067dc80 m_kFonts;  // +0x96cc, src: GUESS (confidence: medium)
    CountedFontMap_0067dc80 m_kCountedFonts;  // +0x96d8, src: GUESS (confidence: medium)
    TextureMap_0067dc80 m_kTextures;  // +0x96e4, src: GUESS (confidence: medium)
    char m_ac96f0[0xdc];
    bool m_bUnloadTextures;  // +0x97cc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00686a30;
// src: GUESS (confidence: low)
class Cache_00686a30
{
public:
    // src: GUESS (confidence: low) [0x006854a0]
    Item_00686a30* Find_006854a0(const char* szName);
};

// The hash of the file name at the end of a path.
// src: GUESS (confidence: medium) [0x0067dc80]
static unsigned int HashName_0067dc80(const char* szName)
{
    if (!szName)
        return 0;
    int iLength = strlen(szName);
    if (iLength == 0)
        return 0;
    const char* szFile = szName + iLength - 1;
    while (szFile != szName)
    {
        if (*szFile == '\\' || *szFile == '/' || *szFile == ':')
        {
            ++szFile;
            break;
        }
        --szFile;
    }
    String_0067dc80 kText;
    Buffer_0067dc80 kBuffer(kText);
    kText.Assign(szFile);
    _strupr(kText.m_pszData);
    return g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
}

void UIManager::ReleaseAndUnloadTextureByName(const char* szName)
{
    if (strlen(szName) == 0)
        return;
    Node_0067dc80<Texture_0067dc80*>* pkNode;
    unsigned int uiHash = HashName_0067dc80(szName);
    {
        TextureMap_0067dc80::iterator it = m_kTextures.find(uiHash);
        pkNode = it.m_p;
    }
    Texture_0067dc80* pkTexture;
    if (pkNode != m_kTextures.end().m_p && (pkTexture = pkNode->m_kValue) != 0)
    {
        if (--pkTexture->m_uiReferences == 0)
        {
            Log_00422eb0(1, g_szUnloading_00971f3c, szName, pkTexture->m_iId);
            g_kCache_03fcf180.Release(pkTexture->m_iHandle);
            if (pkTexture->m_iHandle2 != pkTexture->m_iHandle)
                g_kCache_03fcf180.Release(pkTexture->m_iHandle2);
            pkTexture->Release();
            // The next node isn't needed; it goes where the hash was.
            m_kTextures.erase((Node_0067dc80<Texture_0067dc80*>**)&uiHash, pkNode);
        }
        else
            Log_00422eb0(1, g_szUnloadFailed_00971f90,
                         pkTexture->m_uiReferences, szName);
    }
    else
        Log_00422eb0(1, "UIManager unload cannot find texture: [%s]\n", szName);
}

void UIManager::ReleaseTextureByName(const char* szName)
{
    if (strlen(szName) == 0)
        return;
    if (m_bUnloadTextures)
    {
        ReleaseAndUnloadTextureByName(szName);
        return;
    }
    unsigned int uiHash = HashName_0067dc80(szName);
    TextureMap_0067dc80::iterator it = m_kTextures.find(uiHash);
    if (it != m_kTextures.end())
    {
        Texture_0067dc80* pkTexture = it.m_p->m_kValue;
        if (pkTexture)
        {
            if (pkTexture->m_uiReferences > 0)
                --pkTexture->m_uiReferences;
            else
                Log_00422eb0(1, "Texture release request for [%s], but the reference count is already 0.\n",
                             pkTexture->m_szName);
        }
    }
}

Item_00686a30* Cache_00686a30::Find_006854a0(const char* szName)
{
    UIManager* pkManager = (UIManager*)this;
    unsigned int uiHash = HashName_0067dc80(szName);
    {
        CountedFontMap_0067dc80::iterator it = pkManager->m_kCountedFonts.find(uiHash);
        Node_0067dc80<CountedFont_0067dc80>* pkNode = it.m_p;
        if (pkNode != pkManager->m_kCountedFonts.end().m_p)
        {
            ++pkNode->m_kValue.m_iReferences;
            return (Item_00686a30*)pkNode->m_kValue.m_pkFont;
        }
    }
    Font_0067dc80* pkFont = new (1, g_szFile_00971c58, 0x3d4, 0x13, 3) Font_0067dc80;
    bool bLoaded;
    {
        FontName_0067dc80 kName(szName);
        bLoaded = pkFont->Load(kName);
    }
    if (bLoaded)
    {
        CountedFont_0067dc80 kNew;
        kNew.m_iReferences = 1;
        kNew.m_pkFont = pkFont;
        pkManager->m_kCountedFonts[uiHash] = kNew;
        return (Item_00686a30*)pkFont;
    }
    delete pkFont;
    return 0;
}

Font_0067dc80* UIManager::GetFont_00685c30(const char* szName)
{
    unsigned int uiHash = HashName_0067dc80(szName);
    if (m_kFonts[uiHash])
        return m_kFonts[uiHash];
    Font_0067dc80* pkFont = new (1, g_szFile_00971ed4, 0xa92, 0x13, 3) Font_0067dc80;
    bool bLoaded;
    {
        FontName_0067dc80 kName(szName);
        bLoaded = pkFont->Load(kName);
    }
    if (bLoaded)
    {
        m_kFonts[uiHash] = pkFont;
        return pkFont;
    }
    delete pkFont;
    return 0;
}

// c5d-cflags: -/EHsc -/GL
// Puts a texture into the table under its file's name, with the time the file was last written.
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low) [0x00422eb0]
void Log_00869270(int iChannel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00462920]
void GetFileTime_00869270(FILETIME* pTime, const char* szFile);
// src: GUESS (confidence: low) [0x0045e060]
void FreeText_00869270(void* pBlock);

// src: GUESS (confidence: low)
struct TextHeader_00869270
{
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class String_00869270
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00869270() { m_szText = (char*)GetInitData() + sizeof(TextHeader_00869270); }
    // src: GUESS (confidence: low)
    __forceinline String_00869270(const String_00869270& kOther)
    {
        m_szText = (char*)GetInitData() + sizeof(TextHeader_00869270);
        Assign(((const TextHeader_00869270*)kOther.m_szText - 1)->m_iLength, kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00869270()
    {
        TextHeader_00869270* pHeader = (TextHeader_00869270*)m_szText - 1;
        if (pHeader != 0 && pHeader != GetInitData() && pHeader->m_sNoFree == 0)
            FreeText_00869270(pHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData() + sizeof(TextHeader_00869270);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText)
    {
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
    }
    char* m_szText;
};
// Room for a path, which a string uses until its text gets longer.
// src: GUESS (confidence: low)
class Buffer_00869270
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    Buffer_00869270(String_00869270& kOwner);
    TextHeader_00869270 m_kHeader;
    int m_aiText[0x104 / 4];
};
// src: GUESS (confidence: low)
class Texture_00869270
{
public:
    // src: GUESS (confidence: low)
    virtual ~Texture_00869270();
    // src: GUESS (confidence: low)
    __forceinline void AddReference() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;           // +0x04
};
// src: GUESS (confidence: low)
class TexturePtr_00869270
{
public:
    // src: GUESS (confidence: low)
    __forceinline TexturePtr_00869270(Texture_00869270* pTexture) : m_pTexture(0)
    {
        if (pTexture)
        {
            pTexture->AddReference();
            m_pTexture = pTexture;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline TexturePtr_00869270(const TexturePtr_00869270& kOther) : m_pTexture(kOther.m_pTexture)
    {
        if (m_pTexture)
            m_pTexture->AddReference();
    }
    // src: GUESS (confidence: low)
    __forceinline ~TexturePtr_00869270()
    {
        if (m_pTexture)
            m_pTexture->Release();
    }
    Texture_00869270* m_pTexture;
};
// src: GUESS (confidence: low)
struct Entry_00869270
{
    // src: GUESS (confidence: low)
    __forceinline Entry_00869270(const FILETIME& kTime, Texture_00869270* pTexture) : m_kTexture(pTexture) { m_kTime = kTime; }
    // src: GUESS (confidence: low)
    __forceinline Entry_00869270(const Entry_00869270& kOther) : m_kTime(kOther.m_kTime), m_kTexture(kOther.m_kTexture) {}
    FILETIME m_kTime;
    TexturePtr_00869270 m_kTexture;  // +0x08
};
// What comes back from pairing a name with an entry, and what the table takes.
// src: GUESS (confidence: low)
struct Named_00869270
{
    String_00869270 m_kName;
    Entry_00869270 m_kEntry;
};
// src: GUESS (confidence: low)
struct Item_00869270
{
    // src: GUESS (confidence: low)
    __forceinline Item_00869270(const Named_00869270& kNamed) : m_kName(kNamed.m_kName), m_kEntry(kNamed.m_kEntry) {}
    String_00869270 m_kName;
    Entry_00869270 m_kEntry;
};
// src: GUESS (confidence: low) [0x00868bc0]
Named_00869270 Pair_00869270(String_00869270 kName, Entry_00869270 kEntry);

// src: GUESS (confidence: low)
struct Place_00869270
{
    // src: GUESS (confidence: low)
    Place_00869270(void* pNode, bool bNew);
    // src: GUESS (confidence: low)
    __forceinline Place_00869270(const Place_00869270& kOther) : m_pNode(kOther.m_pNode), m_bNew(kOther.m_bNew) {}
    void* m_pNode;
    bool m_bNew;
};
// src: GUESS (confidence: low)
class Table_00869270
{
public:
    // src: GUESS (confidence: low) [0x00869160]
    Place_00869270 Insert(const Item_00869270& kItem);
    // src: GUESS (confidence: low)
    __forceinline void Add(const Item_00869270& kItem) { Insert(kItem); }
};
// src: GUESS (confidence: low)
class Textures_00869270
{
public:
    // src: GUESS (confidence: low) [0x00869270]
    void Set(const char* szFile, Texture_00869270* pTexture);
    int m_i00;
    int m_iLogChannel;           // +0x04
    Table_00869270 m_kTable;         // +0x08
};

void Textures_00869270::Set(const char* szFile, Texture_00869270* pTexture)
{
    Log_00869270(m_iLogChannel, "TEXTURE: %s set to 0x%x", szFile, pTexture);
    FILETIME kTime;
    GetFileTime_00869270(&kTime, szFile);
    Entry_00869270 kEntry(kTime, pTexture);
    String_00869270 kName;
    Buffer_00869270 kBuffer(kName);
    kName.Set(szFile);
    m_kTable.Add(Pair_00869270(kName, kEntry));
}

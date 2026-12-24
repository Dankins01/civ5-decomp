// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Loads the skins of a mod: for each one it asks the mod for the folders named in its description, keeps them with a
// new record of the skin's content, and puts that record on the list of all content. Tells whether there were any.
#include <list>
#include <string>
#include <vector>

// src: EXE [0x009693d8]
extern const char g_szSkinDirectory_009693d8[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00629880();
// src: GUESS (confidence: low)
class String_00629880
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_00629880() { m_pszData = (char*)GetInitData_00629880() + 0x0c; }
    // src: GUESS (confidence: low)
    String_00629880(const String_00629880& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00629880(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_00629880() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00629880()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00629880() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00629880() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// The game's own allocator, which gives the blocks back to the engine.
// src: GUESS (confidence: low)
template <class T>
class Alloc_00629880 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind { typedef Alloc_00629880<U> other; };
    // src: GUESS (confidence: low)
    __forceinline Alloc_00629880() {}
    // src: GUESS (confidence: low)
    __forceinline Alloc_00629880(const Alloc_00629880&) {}
    // src: GUESS (confidence: low)
    template <class U> Alloc_00629880(const Alloc_00629880<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct Pair_00629880
{
    String_00629880 m_strName;
    String_00629880 m_strValue;
};
typedef std::list<Pair_00629880, Alloc_00629880<Pair_00629880> > Attributes_00629880;
typedef std::vector<std::string, Alloc_00629880<std::string> > Texts_00629880;
// src: GUESS (confidence: low)
class Mod_00629880
{
public:
    // src: GUESS (confidence: low) [0x006216e0]
    unsigned int GetCount(int iKind, int i1);
    // src: GUESS (confidence: low) [0x00624860]
    int Query(const char* szContent, void* pkTexts, int iFlags, int iMode, int iPlace, void* pkAttributes);
};
// src: GUESS (confidence: low)
class Content_00629880
{
public:
    // src: GUESS (confidence: low) [0x006295b0]
    Content_00629880(Mod_00629880* pMod, int iPlace);
    char m_ac000[0x18];
    Attributes_00629880 m_kAttributes; // +0x018
    char m_ac024[0x8e0 - 0x24];
};
typedef std::vector<Content_00629880*, Alloc_00629880<Content_00629880*> > Contents_00629880;
// src: GUESS (confidence: low) [0x02bf5378]
extern Contents_00629880 g_kContents_00629880;
// src: LIB [0x00628950]
template <> template <> void Attributes_00629880::_Insert<Attributes_00629880::const_iterator>(Attributes_00629880::const_iterator, Attributes_00629880::const_iterator, Attributes_00629880::const_iterator, std::forward_iterator_tag);
// src: LIB [0x00644cc0]
template <> void Contents_00629880::_Insert_n(Contents_00629880::const_iterator, Contents_00629880::size_type, Content_00629880* const&);

// src: GUESS (confidence: low)
static __forceinline void AddContent_00629880(Content_00629880* pContent)
{
    g_kContents_00629880.push_back(pContent);
}

// src: GUESS (confidence: low) [0x00629880]
bool LoadSkins_00629880(Mod_00629880* pMod)
{
    bool bAny = false;
    unsigned int uiSkins = pMod->GetCount(2, 0);
    for (unsigned int i = 0; i < uiSkins; i++)
    {
        Texts_00629880 kFolders;
        Attributes_00629880 kAttributes;
        pMod->Query(g_szSkinDirectory_009693d8, &kFolders, 0, 2, i, &kAttributes);
        Content_00629880* pContent = new Content_00629880(pMod, i);
        pContent->m_kAttributes = kAttributes;
        AddContent_00629880(pContent);
        bAny |= true;
    }
    return bAny;
}

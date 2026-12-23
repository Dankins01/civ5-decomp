// c5d-cflags: -/EHsc -/GL +/GS-
// Marks an item with a tag, by the tag's name: looks up the number of the tag, or gives a new name the next free
// number, and sets that bit of the item. Fails for an empty name, for no item, and when all 128 numbers are taken.
#include <bitset>
#include <map>
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();

// src: GUESS (confidence: low)
class String_0087a8c0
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
    __forceinline String_0087a8c0() { m_pszData = (char*)GetInitData_0045e5c0() + 0x0c; }
    // The two ways that the original frees the string: in place, and by the shared function.
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0045e5c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0045e5c0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText != 0 ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }

    char* m_pszData;
};

// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_0087a8c0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_0087a8c0(String_0087a8c0& kString);

    int m_ai[0x43];
};

// src: GUESS (confidence: low)
class Crc32_0087a8c0
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_0087a8c0 g_kCrc32_0087a8c0;

// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> TagMap_0087a8c0;

// src: LIB [0x00669f00]
template <> TagMap_0087a8c0::iterator TagMap_0087a8c0::_Mybase::find(const unsigned int&);
// src: LIB [0x00788c50]
template <> std::pair<TagMap_0087a8c0::iterator, bool> TagMap_0087a8c0::_Mybase::insert(const TagMap_0087a8c0::value_type&);

// src: GUESS (confidence: low)
class NameList_0087a8c0
{
public:
    // src: LIB [0x004650c0]
    void push_back(const String_0087a8c0& strName);

    int m_ai[4];
};

// src: LIB [0x0086c820]
template <> void std::bitset<128>::_Xran() const;

// src: GUESS (confidence: low)
struct Item_0087a8c0
{
    char m_ac00[0x94];
    std::bitset<128> m_kTags;  // +0x94
};

// src: GUESS (confidence: low)
class TagNames_0087a8c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int Find(const String_0087a8c0& strName)
    {
        unsigned int uiName = g_kCrc32_0087a8c0.Update(strName.m_pszData, strName.GetLength(), 0xffffffff);
        TagMap_0087a8c0::iterator it = m_kNumbers.find(uiName);
        if (it != m_kNumbers.end())
            return it->second;
        return -1;
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const String_0087a8c0& strName)
    {
        unsigned int uiName = g_kCrc32_0087a8c0.Update(strName.m_pszData, strName.GetLength(), 0xffffffff);
        m_kNumbers.insert(TagMap_0087a8c0::value_type(uiName, m_iTags));
        m_kNames.push_back(strName);
        ++m_iTags;
    }

    char m_ac0000[0x84];
    NameList_0087a8c0 m_kNames;      // +0x0084
    char m_ac0094[0xa10 - 0x94];
    int m_iTags;                      // +0x0a10
    char m_ac0a14[0x3ffc - 0xa14];
    TagMap_0087a8c0 m_kNumbers;      // +0x3ffc
};

// src: GUESS (confidence: low) [0x0087a8c0]
bool AddTag_0087a8c0(TagNames_0087a8c0* pNames, const char* szTag, Item_0087a8c0* pItem)
{
    String_0087a8c0 strTag;
    StringBuffer_0087a8c0 kBuffer(strTag);
    strTag = szTag;
    if (strTag.GetLength() == 0)
    {
        strTag.Free();
        return false;
    }
    if (pItem == 0)
    {
        strTag.Free();
        return false;
    }

    _strupr(strTag.m_pszData);
    int iTag = pNames->Find(strTag);
    if (iTag == -1)
    {
        iTag = pNames->m_iTags;
        if (iTag >= 128)
        {
            strTag.Release();
            return false;
        }
        pNames->Add(strTag);
    }
    pItem->m_kTags.set(iTag);
    strTag.Release();
    return true;
}

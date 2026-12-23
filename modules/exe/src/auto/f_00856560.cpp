// c5d-cflags: -/EHsc -/GL
// Registers the description of a file under its number, with a copy of its own if asked for, and keeps the part of the
// name behind the first backslash.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00856560();
// src: GUESS (confidence: low)
class String_00856560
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
    __forceinline String_00856560() { m_pszData = (char*)GetInitData_00856560() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00856560()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00856560() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00856560() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045f130]
    void GetRest(String_00856560& strRest, int iSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00856560& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_00856560& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_00856560
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_00856560(String_00856560& kString);
    int m_ai[0x44];
};
// src: GUESS (confidence: low)
struct Entry_00856560
{
    char* m_szName;
    int m_ai04[5];
};
// src: GUESS (confidence: low)
class EntryMap_00856560
{
public:
    // src: GUESS (confidence: low) [0x00855c10]
    Entry_00856560*& Get(const unsigned short& rusId);

    int m_ai00[7];
};
// src: GUESS (confidence: low)
class Registry_00856560
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Prepare(Entry_00856560* pEntry, int iKind, const char* szText);
    // src: GUESS (confidence: low) [0x00856560]
    void Register(Entry_00856560* pEntry, unsigned short usId, const char* szName, bool bCopy);
    // src: GUESS (confidence: low) [0x00854f70]
    void* Allocate(unsigned int uiSize);

    char m_ac04[0x6c];
    EntryMap_00856560 m_kEntries;  // +0x70
};
// The empty text next to the messages of this file.
// src: EXE [0x009cb365]
extern const char g_szEmpty_009cb365[];

void Registry_00856560::Register(Entry_00856560* pEntry, unsigned short usId, const char* szName, bool bCopy)
{
    m_kEntries.Get(usId);
    if (bCopy && pEntry)
    {
        Entry_00856560* pCopy = (Entry_00856560*)Allocate(sizeof(Entry_00856560));
        *pCopy = *pEntry;
        Prepare(pCopy, 8, g_szEmpty_009cb365);
        pEntry = pCopy;
    }
    m_kEntries.Get(usId) = pEntry;
    if (szName)
    {
        String_00856560 strName;
        StringBuffer_00856560 kNameBuffer(strName);
        strName.Assign(strlen(szName), szName, 0);
        String_00856560 strRest;
        StringBuffer_00856560 kRestBuffer(strRest);
        strName.GetRest(strRest, '\\');
        char* szCopy = (char*)Allocate(strRest.GetLength() + 1);
        if (szCopy)
        {
            strcpy(szCopy, strRest.m_pszData);
            pEntry->m_szName = szCopy;
        }
    }
}

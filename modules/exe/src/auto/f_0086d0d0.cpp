// Finds a name (case-insensitively) in a list and asks the owner's provider for the entry at
// that position; -1 when the name is empty or not found.
#include <string.h>

// The parts of FireWorks FStringA (CvGameCoreSource/FirePlace/include/FireWorks/FString.h) used
// here: the string's data length sits just before its characters.
// src: SDK
class FStringA
{
public:
    // src: SDK
    struct FStringAData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }
    // src: SDK
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK
    bool IsEmpty() const { return GetLength() == 0; }
    // src: SDK
    operator const char*() const { return m_pszString; }
    // src: SDK
    int CompareNoCase(const char* psz) const { return _stricmp(m_pszString, psz); }

    // src: SDK
    char* m_pszString;
};

// src: GUESS (confidence: low)
struct Provider_0086d0d0
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    // src: GUESS (confidence: low)
    virtual int GetEntry(int iIndex) = 0;   // +0x10
};

// src: GUESS (confidence: low)
class NameTable_0086d0d0
{
public:
    // src: GUESS (confidence: low) [0x0086d0d0]
    int Find(const FStringA* pName);

    char m_pad0000[0x9c];
    // src: GUESS (confidence: low)
    Provider_0086d0d0* m_pProvider;     // +0x9c
    char m_pad00a0[0x3fe8];
    // src: GUESS (confidence: low)
    FStringA* m_pNames;                 // +0x4088
    char m_pad408c[0xc];
    // src: GUESS (confidence: low)
    int m_iNumNames;                    // +0x4098
};

int NameTable_0086d0d0::Find(const FStringA* pName)
{
    if (pName == 0 || pName->IsEmpty())
        return -1;
    for (int i = 0; i < m_iNumNames; ++i)
    {
        if (m_pNames[i].CompareNoCase(*pName) == 0)
            return m_pProvider->GetEntry(i);
    }
    return -1;
}

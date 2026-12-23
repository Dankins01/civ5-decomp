// c5d-cflags: -/EHsc -/GL
// Hands the sound file of the given name, with the start of its language, to the background loader; false if there is
// no such file.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008847d0();
// Whether a file of that name is there.
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_008847d0(const char* szName);

// src: GUESS (confidence: low)
class String_008847d0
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
    __forceinline String_008847d0() { m_pszData = (char*)GetInitData_008847d0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_008847d0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_008847d0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_008847d0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_008847d0& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_008847d0& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_008847d0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_008847d0(String_008847d0& kString);
    int m_ai[0x43];
};
// src: GUESS (confidence: low)
struct Engine_008847d0
{
    char m_ac000[0xa34];
    String_008847d0 m_strPrefix;    // +0xa34
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008847d0* g_pEngine_008847d0;

// src: GUESS (confidence: low)
class Bank_008847d0;
// src: GUESS (confidence: low)
class Loader_008847d0
{
public:
    // src: GUESS (confidence: low) [0x008817b0]
    void Add(const char* szName, Bank_008847d0* pBank, int iKind);
};
// src: GUESS (confidence: low) [0x05efca20]
extern Loader_008847d0* g_pLoader_008847d0;

// src: GUESS (confidence: low)
class Bank_008847d0
{
public:
    // src: GUESS (confidence: low) [0x008847d0]
    bool Load(const String_008847d0& strName);
    char m_ac00[0x84];
    int m_iLoads;                // +0x84
    char m_ac88[0xac - 0x88];
    int m_iKind;                 // +0xac
    int m_iPending;              // +0xb0
};

bool Bank_008847d0::Load(const String_008847d0& strName)
{
    String_008847d0 strFile;
    StringBuffer_008847d0 kBuffer(strFile);
    strFile = g_pEngine_008847d0->m_strPrefix;
    if (strFile.GetLength() != 0)
        strFile += "__";
    strFile += strName;
    if (!FileExists_008847d0(strFile.m_pszData))
        return false;
    g_pLoader_008847d0->Add(strFile.m_pszData, this, m_iKind);
    ++m_iPending;
    ++m_iLoads;
    return true;
}

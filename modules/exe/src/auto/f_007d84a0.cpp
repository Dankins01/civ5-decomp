// c5d-cflags: -/EHsc -/GL
// Closes a session and frees its texts, lists and requests.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007d84a0();
// src: GUESS (confidence: low)
class String_007d84a0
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
    __forceinline String_007d84a0() { m_pszData = (char*)GetInitData_007d84a0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007d84a0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007d84a0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007d84a0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_007d84a0& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_007d84a0& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// src: GUESS (confidence: low)
struct List_007d84a0
{
    // src: GUESS (confidence: low)
    __forceinline ~List_007d84a0()
    {
        if (m_pBegin)
            FStringFree(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pLimit = 0;
    }

    int m_i00;
    void* m_pBegin;
    void* m_pEnd;
    void* m_pLimit;
};
// src: GUESS (confidence: low)
class Request_007d84a0
{
public:
    // src: GUESS (confidence: low) [0x004b14f0]
    ~Request_007d84a0();

    char m_ac00[0xa4];
};
// src: GUESS (confidence: low)
class Settings_007d84a0
{
public:
    // src: GUESS (confidence: low) [0x004a1b60]
    ~Settings_007d84a0();

    char m_ac00[0x60];
};
// src: GUESS (confidence: low)
class Players_007d84a0
{
public:
    // src: GUESS (confidence: low) [0x00436390]
    ~Players_007d84a0();

    int m_i00;
};
// src: GUESS (confidence: low)
class Session_007d84a0
{
public:
    // src: GUESS (confidence: low) [0x007d84a0]
    ~Session_007d84a0();
    // src: GUESS (confidence: low) [0x007d78f0]
    void Close();

    char m_ac00[0xc];
    String_007d84a0 m_strName;       // +0x00c
    Settings_007d84a0 m_kSettings;   // +0x010
    Request_007d84a0 m_kRequest;     // +0x070
    List_007d84a0 m_kA;             // +0x114
    List_007d84a0 m_kB;             // +0x124
    List_007d84a0 m_kC;             // +0x134
    char m_ac144[0xc];
    String_007d84a0 m_strPassword;   // +0x150
    char m_ac154[0xc];
    String_007d84a0 m_strMap;        // +0x160
    Players_007d84a0 m_kPlayers;     // +0x164
};

Session_007d84a0::~Session_007d84a0()
{
    Close();
}

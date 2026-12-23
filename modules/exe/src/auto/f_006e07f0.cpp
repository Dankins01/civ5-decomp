// c5d-cflags: -/EHsc -/GL +/GS-
// Hands the outcome of a request to a script: its number, and a list with the names of the packages that are missing or
// with the message that came instead.
#include "FStringA.h"

struct lua_State;
extern "C"
{
    // src: LIB [0x00889540]
    void lua_pushinteger(lua_State* L, int iValue);
    // src: LIB [0x00889534]
    void lua_createtable(lua_State* L, int iArray, int iRecords);
    // src: LIB [0x0088951c]
    void lua_pushstring(lua_State* L, const char* szText);
    // src: LIB [0x00889522]
    void lua_rawseti(lua_State* L, int iIndex, int iAt);
}

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_006e07f0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006e07f0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low) [0x004218f0]
    String_006e07f0(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~String_006e07f0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* szBuffer)
    {
        Release();
        m_pszData = szBuffer;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a short text that needs no memory of its own.
// src: GUESS (confidence: low)
template <int N> class Buffer_006e07f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_006e07f0(String_006e07f0& kString)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = N;
        m_iLength = 0;
        m_acData[0] = 0;
        kString.Attach(m_acData);
    }

    int m_iCapacity;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[N];
};
// src: GUESS (confidence: low)
struct Id_006e07f0
{
    unsigned int m_auiParts[4];
};
// The list of the standard library, written out: its blocks go back to the game's own memory.
// src: GUESS (confidence: low)
class Ids_006e07f0
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pNext;
        Node* m_pPrevious;
        Id_006e07f0 m_kId;
    };

    // src: GUESS (confidence: low) [0x006237d0]
    Ids_006e07f0();
    // src: GUESS (confidence: low)
    __forceinline ~Ids_006e07f0()
    {
        Node* pNode = m_pHead->m_pNext;
        m_pHead->m_pNext = m_pHead;
        m_pHead->m_pPrevious = m_pHead;
        m_iSize = 0;
        Node* pNext;
        for (; pNode != m_pHead; pNode = pNext)
        {
            pNext = pNode->m_pNext;
            FStringFree(pNode);
        }
        FStringFree(m_pHead);
        m_pHead = 0;
    }

    int m_i00;
    Node* m_pHead;
    int m_iSize;
};
// src: GUESS (confidence: low) [0x006238a0]
bool ReadIds_006e07f0(const String_006e07f0& strText, Ids_006e07f0& kIds);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_006e07f0(const Id_006e07f0& kId, String_006e07f0& strText, int iFormat);
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_006e07f0(String_006e07f0& strText, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Outcome_006e07f0
{
    int m_iKind;
    char m_acText[4];
};

// src: GUESS (confidence: low) [0x006e07f0]
void PushOutcome_006e07f0(lua_State* L, const Outcome_006e07f0* pkOutcome)
{
    lua_pushinteger(L, pkOutcome->m_iKind);
    if (pkOutcome->m_iKind == 1)
    {
        Ids_006e07f0 kIds;
        {
            String_006e07f0 strText(pkOutcome->m_acText);
            ReadIds_006e07f0(strText, kIds);
        }
        lua_createtable(L, kIds.m_iSize, 0);
        int iAt = 1;
        for (const Ids_006e07f0::Node* pNode = kIds.m_pHead->m_pNext; pNode != kIds.m_pHead; pNode = pNode->m_pNext)
        {
            String_006e07f0 strId;
            Buffer_006e07f0<0x40> kIdBuffer(strId);
            IdToString_006e07f0(pNode->m_kId, strId, 0);
            String_006e07f0 strKey;
            Buffer_006e07f0<0x80> kKeyBuffer(strKey);
            Format_006e07f0(strKey, "TXT_KEY_%s_NAME", strId.m_pszData);
            lua_pushstring(L, strKey.m_pszData);
            lua_rawseti(L, -2, iAt);
            ++iAt;
        }
    }
    else
    {
        lua_createtable(L, 1, 0);
        lua_pushstring(L, pkOutcome->m_acText);
        lua_rawseti(L, -2, 1);
    }
}

// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads the looks of all the kinds of unit members from the database, and enters each one's name with its number.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005019b0();
// src: GUESS (confidence: low)
class String_005019b0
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
    __forceinline String_005019b0() { m_pszData = (char*)GetInitData_005019b0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005019b0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005019b0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005019b0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
template <int N>
class StringBuffer_005019b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_005019b0(String_005019b0& kString)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = N;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_pszData = m_acText;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[N];
};
// src: GUESS (confidence: low)
class Member_005019b0
{
public:
    // src: GUESS (confidence: low) [0x00500730]
    void Load(Database::Results& kMember, Database::Results& kCombat, Database::Results& kWeapons, float fScale, void* pvWeapons, void* pvNames);
    // src: GUESS (confidence: low)
    __forceinline const char* GetName() const { return m_szName; }

    char m_szName[0x540];
};
// src: GUESS (confidence: low)
class MemberList_005019b0
{
public:
    // src: GUESS (confidence: low)
    struct Block
    {
        Member_005019b0* m_pkMembers;
        unsigned int m_uiMembers;
    };

    // src: GUESS (confidence: low) [0x004fe670]
    unsigned int AddBlock(int iMembers);
    // src: GUESS (confidence: low)
    __forceinline Block* GetBlock(unsigned int ui) const { return ui < m_uiBlocks ? m_ppkBlocks[ui] : 0; }
    // src: GUESS (confidence: low)
    __forceinline int CountBefore(unsigned int uiBlock) const
    {
        int iCount = 0;
        while (uiBlock > 0)
            iCount += m_ppkBlocks[--uiBlock]->m_uiMembers;
        return iCount;
    }

    int m_ai00[3];
    Block** m_ppkBlocks;        // +0x0c
    unsigned int m_uiBlocks;
    int m_ai14[3];
};
// src: GUESS (confidence: low)
class Names_005019b0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName) const;
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iNumber);
};
// src: GUESS (confidence: low) [0x00a34460]
extern Names_005019b0 g_kMemberNames_005019b0;

// src: GUESS (confidence: low)
class Units_005019b0
{
public:
    // src: GUESS (confidence: low) [0x005019b0]
    void LoadMembers(Database::Connection& kDatabase, float fScale);

    MemberList_005019b0 m_kMembers;
    int m_ai20[16];
    int m_ai60[16];
};

void Units_005019b0::LoadMembers(Database::Connection& kDatabase, float fScale)
{
    Database::Results kCount(0);
    kDatabase.Execute(kCount, "SELECT Count(*) from ArtDefine_UnitMemberInfos", -1);
    kCount.Step();
    int iCount = kCount.GetInt(0);
    if (iCount == 0)
        return;
    unsigned int uiBlock = m_kMembers.AddBlock(iCount);
    int iNumber = m_kMembers.CountBefore(uiBlock);
    MemberList_005019b0::Block* pkBlock = m_kMembers.GetBlock(uiBlock);
    Database::Results kMember(0);
    kDatabase.Execute(kMember, "SELECT * FROM ArtDefine_UnitMemberInfos", -1);
    Database::Results kCombat(0);
    kDatabase.Execute(kCombat, "SELECT * FROM ArtDefine_UnitMemberCombats WHERE UnitMemberType = ? LIMIT 1", -1);
    Database::Results kWeapons(0);
    kDatabase.Execute(kWeapons, "SELECT * FROM ArtDefine_UnitMemberCombatWeapons WHERE UnitMemberType = ?", -1);
    unsigned int ui = 0;
    while (kMember.Step())
    {
        String_005019b0 strName;
        StringBuffer_005019b0<0x80> kNameBuffer(strName);
        Member_005019b0* pkInfo = &pkBlock->m_pkMembers[ui];
        pkInfo->Load(kMember, kCombat, kWeapons, fScale, m_ai60, m_ai20);
        strName = pkInfo->GetName();
        if (g_kMemberNames_005019b0.Find(strName.m_pszData) == -1)
            g_kMemberNames_005019b0.Add(strName.m_pszData, iNumber + ui);
        ++ui;
    }
}

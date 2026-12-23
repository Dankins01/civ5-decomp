// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads the looks of all the kinds of units from the database, and enters each one's name with its number.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00500250();
// src: GUESS (confidence: low)
class String_00500250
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
    __forceinline String_00500250() { m_pszData = (char*)GetInitData_00500250() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00500250() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00500250() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00500250() + 0x0c;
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
class StringBuffer_00500250
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_00500250(String_00500250& kString)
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
class Names_00500250
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName) const;
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iNumber);
};
// src: GUESS (confidence: low) [0x00a3443c]
extern Names_00500250 g_kUnitNames_00500250;
// src: GUESS (confidence: low) [0x00a34460]
extern Names_00500250 g_kMemberNames_00500250;

// src: GUESS (confidence: low)
class Units_00500250;
// src: GUESS (confidence: low)
class Unit_00500250
{
public:
    // src: GUESS (confidence: low) [0x004ffc30]
    void Load(Database::Results& kUnit, Database::Results& kMemberCount, Database::Results& kMembers, Units_00500250* pkUnits, const Names_00500250* pkNames, float fScale, void* pvFormations);
    // src: GUESS (confidence: low)
    __forceinline const char* GetName() const { return m_szName; }

    int m_ai00[2];
    char m_szName[0x128];
};
// src: GUESS (confidence: low)
class UnitList_00500250
{
public:
    // src: GUESS (confidence: low)
    struct Block
    {
        Unit_00500250* m_pkUnits;
        unsigned int m_uiUnits;
    };

    // src: GUESS (confidence: low) [0x004fe720]
    unsigned int AddBlock(int iUnits);
    // src: GUESS (confidence: low)
    __forceinline Block* GetBlock(unsigned int ui) const { return ui < m_uiBlocks ? m_ppkBlocks[ui] : 0; }
    // src: GUESS (confidence: low)
    __forceinline int CountBefore(unsigned int uiBlock) const
    {
        int iCount = 0;
        while (uiBlock > 0)
            iCount += m_ppkBlocks[--uiBlock]->m_uiUnits;
        return iCount;
    }

    Block** m_ppkBlocks;
    unsigned int m_uiBlocks;
    int m_i08;
};
// src: GUESS (confidence: low)
class Units_00500250
{
public:
    // src: GUESS (confidence: low) [0x00500250]
    void LoadUnits(Database::Connection& kDatabase, float fScale);

    UnitList_00500250 m_kUnits;
    int m_ai0c[21];
    int m_ai60[16];
};

void Units_00500250::LoadUnits(Database::Connection& kDatabase, float fScale)
{
    Database::Results kCount(0);
    kDatabase.Execute(kCount, "SELECT Count(*) from ArtDefine_UnitInfos", -1);
    kCount.Step();
    unsigned int uiBlock = m_kUnits.AddBlock(kCount.GetInt(0));
    UnitList_00500250::Block* pkBlock = m_kUnits.GetBlock(uiBlock);
    int iNumber = m_kUnits.CountBefore(uiBlock);
    Database::Results kUnit(0);
    kDatabase.Execute(kUnit, "SELECT * from ArtDefine_UnitInfos", -1);
    Database::Results kMemberCount(0);
    kDatabase.Execute(kMemberCount, "SELECT Count(*) from ArtDefine_UnitInfoMemberInfos where UnitInfoType = ?", -1);
    Database::Results kMembers(0);
    kDatabase.Execute(kMembers, "SELECT * from ArtDefine_UnitInfoMemberInfos where UnitInfoType = ?", -1);
    unsigned int ui = 0;
    while (kUnit.Step())
    {
        String_00500250 strName;
        StringBuffer_00500250<0x80> kNameBuffer(strName);
        Unit_00500250& kInfo = pkBlock->m_pkUnits[ui];
        kInfo.Load(kUnit, kMemberCount, kMembers, this, &g_kMemberNames_00500250, fScale, m_ai60);
        strName = kInfo.GetName();
        if (g_kUnitNames_00500250.Find(strName.m_pszData) == -1)
            g_kUnitNames_00500250.Add(strName.m_pszData, iNumber + ui);
        ++ui;
    }
}

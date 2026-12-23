// c5d-cflags: -/EHsc -/GL +/GS-
// Checks whether the expansions and mods a saved game needs are here. Answers 0 if they are, 2 for an expansion
// that is missing, 3 for one that is not turned on, 4 for a mod that is missing and 5 for one of the wrong version.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The queries, of which the program holds two copies.
// src: EXE [0x009aad70]
extern const char g_szFindVersion_009aad70[];
// src: EXE [0x009aaec0]
extern const char g_szFindMod_009aaec0[];
// src: GUESS (confidence: low)
struct Guid_007b0d00
{
    unsigned int m_auiParts[4];
};
// src: GUESS (confidence: low)
struct Node_007b0d00
{
    Node_007b0d00* m_pNext;
    Node_007b0d00* m_pPrevious;
};
// src: GUESS (confidence: low)
class GuidList_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    GuidList_007b0d00();
    // src: GUESS (confidence: low) [0x00495980]
    ~GuidList_007b0d00()
    {
        Node_007b0d00* pNode = m_pHead->m_pNext;
        m_pHead->m_pNext = m_pHead;
        m_pHead->m_pPrevious = m_pHead;
        m_uiSize = 0;
        while (pNode != m_pHead)
        {
            Node_007b0d00* pNext = pNode->m_pNext;
            FStringFree(pNode);
            pNode = pNext;
        }
        FStringFree(m_pHead);
        m_pHead = 0;
    }
    // src: GUESS (confidence: low) [0x00621b10]
    bool Has(const Guid_007b0d00& kGuid) const;
    int m_iUnused;
    Node_007b0d00* m_pHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_007b0d00(GuidList_007b0d00& kList, unsigned int uiFlags, int iBit);
// src: GUESS (confidence: low) [0x006218c0]
int FindPackage_007b0d00(const Guid_007b0d00& kGuid, bool bEnabledOnly);

// src: GUESS (confidence: low)
class Package_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x00797040]
    Guid_007b0d00 GetId() const;
    char m_ac000[0x214];
};
// src: GUESS (confidence: low)
class Mod_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac000[0x244];
};
// src: GUESS (confidence: low)
template <class T> struct Vector_007b0d00
{
    int m_iUnused;
    T* m_pFirst;     // +0x04
    T* m_pLast;      // +0x08
};
// src: GUESS (confidence: low)
class Source_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x00797090]
    const Vector_007b0d00<Package_007b0d00>& GetPackages() const;
    // src: GUESS (confidence: low) [0x007970a0]
    const Vector_007b0d00<Mod_007b0d00>& GetMods() const;
};
// src: GUESS (confidence: low)
class Mods_007b0d00
{
public:
    // src: GUESS (confidence: low) [0x007b0d00]
    int Check(const Source_007b0d00& kSource);
    char m_ac00[0x3c];
    Database::Connection m_kDatabase;    // +0x3c
};

int Mods_007b0d00::Check(const Source_007b0d00& kSource)
{
    GuidList_007b0d00 kInstalled;
    AddMatchingGuids_007b0d00(kInstalled, 1, -1);
    const Vector_007b0d00<Package_007b0d00>& kPackages = kSource.GetPackages();
    for (const Package_007b0d00* pPackage = kPackages.m_pFirst; pPackage != kPackages.m_pLast; ++pPackage)
    {
        Guid_007b0d00 kId = pPackage->GetId();
        if (kInstalled.Has(kId))
        {
            if (FindPackage_007b0d00(kId, true) == -1)
                return 3;
        }
        else
            return 2;
    }
    Database::Results kVersions(0);
    m_kDatabase.Execute(kVersions, g_szFindVersion_009aad70, -1);
    const Vector_007b0d00<Mod_007b0d00>& kMods = kSource.GetMods();
    for (const Mod_007b0d00* pMod = kMods.m_pFirst; pMod != kMods.m_pLast; ++pMod)
    {
        kVersions.Bind(1, pMod->GetId(), -1, false);
        kVersions.Bind(2, pMod->GetVersion());
        kVersions.Bind(3, pMod->GetVersion());
        if (!kVersions.Step())
        {
            Database::Results kFound(0);
            // The original puts this query into the other results, so the one that is stepped has none.
            m_kDatabase.Execute(kVersions, g_szFindMod_009aaec0, -1);
            kFound.Bind(1, pMod->GetId(), -1, false);
            if (kFound.Step())
                return 5;
            return 4;
        }
        kVersions.Reset();
    }
    return 0;
}
